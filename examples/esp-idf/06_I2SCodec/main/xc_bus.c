#include "xc_bus.h"
#include "esp_board_manager_includes.h"

static i2c_master_dev_handle_t codec;
static int codec_port;
static uint8_t codec_addr;

void xc_bus_init(int port, uint8_t address)
{
    i2c_master_bus_config_t *base;
    ESP_ERROR_CHECK(esp_board_manager_get_periph_config("i2c_master", (void **)&base));
    i2c_master_bus_config_t cfg = *base;
    cfg.i2c_port = port;
    cfg.intr_priority = 0;
    cfg.flags.enable_internal_pullup = true;
    ESP_ERROR_CHECK(esp_board_periph_override_config("i2c_master", &cfg, sizeof(cfg)));
    i2c_master_bus_handle_t bus;
    ESP_ERROR_CHECK(esp_board_periph_ref_handle("i2c_master", (void **)&bus));
    const i2c_device_config_t dev = {
        .dev_addr_length = I2C_ADDR_BIT_LEN_7,
        .device_address = address,
        .scl_speed_hz = 100000,
    };
    ESP_ERROR_CHECK(i2c_master_bus_add_device(bus, &dev, &codec));
    codec_port = port;
    codec_addr = address;
}

esp_err_t xc_es8311_write(i2c_port_t port, uint8_t addr, const uint8_t *data, size_t len, TickType_t ticks)
{
    if (port != codec_port || addr != codec_addr) return ESP_ERR_INVALID_ARG;
    return i2c_master_transmit(codec, data, len, pdTICKS_TO_MS(ticks));
}

esp_err_t xc_es8311_read(i2c_port_t port, uint8_t addr, const uint8_t *reg, size_t size,
                         uint8_t *data, size_t len, TickType_t ticks)
{
    if (port != codec_port || addr != codec_addr) return ESP_ERR_INVALID_ARG;
    return i2c_master_transmit_receive(codec, reg, size, data, len, pdTICKS_TO_MS(ticks));
}

void xc_enable_amplifier(void)
{
    dev_audio_codec_config_t *dac;
    ESP_ERROR_CHECK(esp_board_manager_get_device_config("audio_dac", (void **)&dac));
    gpio_num_t pin = dac->pa_peripheral.port;
    gpio_config_t cfg = {.pin_bit_mask = 1ULL << pin, .mode = GPIO_MODE_OUTPUT};
    ESP_ERROR_CHECK(gpio_config(&cfg));
    ESP_ERROR_CHECK(gpio_set_level(pin, !dac->codec_pa_cfg.pa_active_low));
}

const i2s_tdm_gpio_config_t *xc_audio_pins(void)
{
    periph_i2s_config_t *cfg;
    ESP_ERROR_CHECK(esp_board_manager_get_periph_config("i2s_audio_out", (void **)&cfg));
    return &cfg->i2s_cfg.tdm.gpio_cfg;
}
