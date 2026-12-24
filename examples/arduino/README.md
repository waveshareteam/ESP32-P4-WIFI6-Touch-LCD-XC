# Arduino

[English](README.md) | [简体中文](README_ZH.md)

Install **esp32 by Espressif Systems 3.3.11** and use this directory as the sketchbook. Keep `libraries/lv_conf.h` and the bundled libraries together. Open the matching `.ino` in [examples](examples/).

## Tools for rev3.x

| Option | Value |
| --- | --- |
| Board | ESP32P4 Dev Module |
| Chip Variant | v3.00 or newer |
| PSRAM | Enabled |
| Flash Size | 32MB (256Mb) |
| Partition Scheme | 32M Flash (13MB APP/6.75MB SPIFFS) |
| USB Mode | Hardware CDC and JTAG |
| USB CDC On Boot | Enabled |

See the full FQBN in [product.json](../../.github/product.json). Read logs over **Type-C USB** at 115200 baud. The separate **Type-C UART** connector uses a UART bridge. Startup continues even when the USB monitor is closed.

## Display and touch

In [displays_config.h](libraries/board_config/displays_config.h), leave `CURRENT_SCREEN` at `SCREEN_3INCH_4_DSI` for 3.4C or change it to `SCREEN_4INCH_DSI` for 4C before compiling. With Arduino CLI, the equivalent 4C option is `--build-property compiler.cpp.extra_flags=-DCURRENT_SCREEN=SCREEN_4INCH_DSI`.

The [pin map](libraries/board_config/xc_pins.h) follows the XC definition in waveshare_boards 0.3.9. Native Arduino drivers keep their own bus settings, 1500 Mbps lanes, 80 MHz DPI clock and polling touch. For XC packages see [segmented flashing and Hardware CDC](../../docs/ARDUINO_FLASHING.md).
