#include "xc_display.h"
#include "esp_check.h"

static const char *TAG = "xc";

// The display examples use I2C1 with external pull-ups. Leave the factory
// application's I2C, touch reset and panel power settings independent.
esp_err_t esp_board_runtime_pre_init(void)
{
    i2c_master_bus_config_t *bus;
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config("i2c_master", (void **)&bus), TAG, "I2C");
    i2c_master_bus_config_t cfg = *bus;
    cfg.glitch_ignore_cnt = 0;
    cfg.intr_priority = 0;
    cfg.flags.enable_internal_pullup = false;
    return esp_board_periph_override_config("i2c_master", &cfg, sizeof(cfg));
}

esp_err_t xc_panel_start(unsigned buffers, esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io)
{
    // Start with zero duty before powering the DSI PHY, as on the original board.
    periph_ledc_handle_t *backlight;
    ESP_RETURN_ON_ERROR(esp_board_periph_ref_handle("ledc_backlight", (void **)&backlight), TAG, "PWM init");
    dev_display_lcd_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("display_lcd", (void **)&base), TAG, "LCD");
    dev_display_lcd_config_t cfg = *base;
    cfg.lcd_width = cfg.sub_cfg.dsi.dpi_config.video_timing.h_size = XC_SIZE;
    cfg.lcd_height = cfg.sub_cfg.dsi.dpi_config.video_timing.v_size = XC_SIZE;
    cfg.sub_cfg.dsi.dpi_config.num_fbs = buffers;
    cfg.sub_cfg.dsi.use_dma2d = false;
    ESP_RETURN_ON_ERROR(esp_board_device_override_config("display_lcd", &cfg, sizeof(cfg)), TAG, "LCD config");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("display_lcd"), TAG, "LCD init");
    dev_display_lcd_handles_t *handles;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("display_lcd", (void **)&handles), TAG, "LCD handles");
    *panel = handles->panel_handle;
    *io = handles->io_handle;
    return ESP_OK;
}

esp_err_t xc_backlight_on(void)
{
    // The examples only drive the inverted PWM output, not the enable GPIO.
    periph_ledc_handle_t *led;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_periph_handle("ledc_backlight", (void **)&led), TAG, "backlight");
    ESP_RETURN_ON_ERROR(ledc_set_duty(led->speed_mode, led->channel, 1023), TAG, "PWM");
    return ledc_update_duty(led->speed_mode, led->channel);
}

esp_err_t xc_touch_start(esp_lcd_touch_handle_t *touch)
{
    dev_lcd_touch_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("lcd_touch", (void **)&base), TAG, "touch");
    dev_lcd_touch_config_t cfg = *base;
    cfg.touch_config.x_max = cfg.touch_config.y_max = XC_SIZE;
    cfg.touch_config.rst_gpio_num = GPIO_NUM_NC;
    ESP_RETURN_ON_ERROR(esp_board_device_override_config("lcd_touch", &cfg, sizeof(cfg)), TAG, "touch config");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("lcd_touch"), TAG, "touch init");
    dev_lcd_touch_handles_t *handles;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("lcd_touch", (void **)&handles), TAG, "touch handles");
    *touch = handles->touch_handle;
    return ESP_OK;
}

// MP4 and USB start standard Philips I2S at 22050 Hz before the stream
// chooses its rate. The factory application uses the pack's TDM defaults.
esp_err_t xc_codec_start(const char *name, esp_codec_dev_handle_t *codec)
{
    dev_audio_codec_config_t *dev;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config(name, (void **)&dev), TAG, "codec");
    const char *port = dev->i2s_cfg.name;
    periph_i2s_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_periph_config(port, (void **)&base), TAG, "I2S");
    periph_i2s_config_t cfg = *base;
    const i2s_tdm_gpio_config_t *pins = &base->i2s_cfg.tdm.gpio_cfg;
    cfg.mode = I2S_COMM_MODE_STD;
    cfg.i2s_cfg.std = (i2s_std_config_t) {
        .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(22050),
        .slot_cfg = I2S_STD_PHILIPS_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_MONO),
        .gpio_cfg = {.mclk = pins->mclk, .bclk = pins->bclk, .ws = pins->ws, .dout = pins->dout, .din = pins->din},
    };
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(port, &cfg, sizeof(cfg)), TAG, "I2S config");
    // The examples' codec bus ran at 100 kHz, even though touch uses 400 kHz.
    dev_audio_codec_config_t codec_cfg = *dev;
    codec_cfg.i2c_cfg.frequency = 100000;
    if (dev->dac_enabled) {
        codec_cfg.codec_pa_cfg.hw_gain.pa_voltage = 5.0f;
        codec_cfg.codec_pa_cfg.hw_gain.codec_dac_voltage = 3.3f;
    }
    ESP_RETURN_ON_ERROR(esp_board_device_override_config(name, &codec_cfg, sizeof(codec_cfg)), TAG, "codec config");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(name), TAG, "codec init");
    dev_audio_codec_handles_t *handles;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(name, (void **)&handles), TAG, "codec handle");
    *codec = handles->codec_dev;
    return ESP_OK;
}
