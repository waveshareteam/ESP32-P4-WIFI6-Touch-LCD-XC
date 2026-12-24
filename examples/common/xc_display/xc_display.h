#pragma once

#include "esp_board_manager_includes.h"

#ifdef __cplusplus
extern "C" {
#endif

#if CONFIG_XC_LCD_4C
#define XC_SIZE 720
#else
#define XC_SIZE 800
#endif

esp_err_t xc_panel_start(unsigned buffers, esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io);
esp_err_t xc_backlight_on(void);
esp_err_t xc_touch_start(esp_lcd_touch_handle_t *touch);
esp_err_t xc_codec_start(const char *name, esp_codec_dev_handle_t *codec);

#ifdef __cplusplus
}
#endif
