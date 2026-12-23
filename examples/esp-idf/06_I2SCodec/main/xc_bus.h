#pragma once
#include "driver/i2s_tdm.h"

void xc_bus_init(int port, uint8_t address);
void xc_enable_amplifier(void);
const i2s_tdm_gpio_config_t *xc_audio_pins(void);
