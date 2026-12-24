#pragma once
#include "xc_display.h"
#include "esp_lv_adapter.h"

static inline lv_display_t *xc_lvgl_start(esp_lcd_panel_handle_t *panel)
{
    esp_lv_adapter_config_t adapter = ESP_LV_ADAPTER_DEFAULT_CONFIG();
    ESP_ERROR_CHECK(esp_lv_adapter_init(&adapter));
    esp_lcd_panel_io_handle_t io;
    ESP_ERROR_CHECK(xc_panel_start(3, panel, &io));
    esp_lv_adapter_display_config_t cfg = {};
    cfg.panel = *panel;
    cfg.panel_io = io;
    cfg.profile.interface = ESP_LV_ADAPTER_PANEL_IF_MIPI_DSI;
    cfg.profile.rotation = ESP_LV_ADAPTER_ROTATE_0;
    cfg.profile.hor_res = cfg.profile.ver_res = XC_SIZE;
    cfg.profile.buffer_height = 50;
    cfg.tear_avoid_mode = ESP_LV_ADAPTER_TEAR_AVOID_MODE_TRIPLE_PARTIAL;
    lv_display_t *display = esp_lv_adapter_register_display(&cfg);
    ESP_ERROR_CHECK(display ? ESP_OK : ESP_FAIL);
    esp_lcd_touch_handle_t touch;
    ESP_ERROR_CHECK(xc_touch_start(&touch));
    const esp_lv_adapter_touch_config_t touch_cfg = ESP_LV_ADAPTER_TOUCH_DEFAULT_CONFIG(display, touch);
    ESP_ERROR_CHECK(esp_lv_adapter_register_touch(&touch_cfg) ? ESP_OK : ESP_FAIL);
    ESP_ERROR_CHECK(esp_lv_adapter_start());
    ESP_ERROR_CHECK(xc_backlight_on());
    return display;
}
