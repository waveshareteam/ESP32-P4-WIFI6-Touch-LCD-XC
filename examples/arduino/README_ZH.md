# Arduino

[English](README.md) | [简体中文](README_ZH.md)

安装 **esp32 by Espressif Systems 3.3.11**，将本目录设为 Arduino 项目文件夹。保留 `libraries/lv_conf.h` 和随附库的相对位置，从 [examples](examples/) 打开对应的 `.ino`。

## rev3.x 工具菜单

| 选项 | 设置 |
| --- | --- |
| Board | ESP32P4 Dev Module |
| Chip Variant | v3.00 or newer |
| PSRAM | Enabled |
| Flash Size | 32MB (256Mb) |
| Partition Scheme | 32M Flash (13MB APP/6.75MB SPIFFS) |
| USB Mode | Hardware CDC and JTAG |
| USB CDC On Boot | Enabled |

完整 FQBN 见 [product.json](../../.github/product.json)。请通过 **Type-C USB** 口以 115200 波特率读取日志。单独的 **Type-C UART** 口连接串口桥。即使没有打开 USB 监视器，应用也会继续启动。

## 显示与触摸

编译前检查 [displays_config.h](libraries/board_config/displays_config.h)。3.4C 保留 `CURRENT_SCREEN` 的默认值 `SCREEN_3INCH_4_DSI`，4C 改为 `SCREEN_4INCH_DSI`。Arduino CLI 可使用 `--build-property compiler.cpp.extra_flags=-DCURRENT_SCREEN=SCREEN_4INCH_DSI` 选择 4C。

[引脚映射](libraries/board_config/xc_pins.h) 取自 waveshare_boards 0.3.9 的 XC 定义。原生 Arduino 驱动保留各自的总线配置、1500 Mbps 通道速率、80 MHz DPI 时钟和触摸轮询。XC 分段包见[分段烧录与 Hardware CDC](../../docs/ARDUINO_FLASHING_ZH.md)。
