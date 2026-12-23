#pragma once

// Native Arduino mapping for waveshare/waveshare_boards 0.3.9,
// esp32_p4_wifi6_touch_lcd_xc. Bus numbers, timing and reset sequences
// remain local to the Arduino drivers.
#include <driver/gpio.h>

#define XC_PIN_SDA GPIO_NUM_7
#define XC_PIN_SCL GPIO_NUM_8
#define XC_PIN_LCD_RST GPIO_NUM_27
#define XC_PIN_BACKLIGHT GPIO_NUM_26
#define XC_PIN_PA GPIO_NUM_53
#define XC_PIN_MCLK GPIO_NUM_13
#define XC_PIN_BCLK GPIO_NUM_12
#define XC_PIN_WS GPIO_NUM_10
#define XC_PIN_DOUT GPIO_NUM_9
#define XC_PIN_DIN GPIO_NUM_11
#define XC_PIN_SD_CLK GPIO_NUM_43
#define XC_PIN_SD_CMD GPIO_NUM_44
#define XC_PIN_SD_D0 GPIO_NUM_39
#define XC_PIN_SD_D1 GPIO_NUM_40
#define XC_PIN_SD_D2 GPIO_NUM_41
#define XC_PIN_SD_D3 GPIO_NUM_42
