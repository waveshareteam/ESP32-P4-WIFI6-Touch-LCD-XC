<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-XC</h1>
  <p><strong>ESP32-P4 Wi-Fi 6 圆形 IPS 触摸屏开发板，提供 3.4 英寸和 4 英寸两款屏幕</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.4c.htm">🛒 产品</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-XC/">📖 文档</a>
  </p>
  <p><img src="docs/images/ESP32-P4-WIFI6-Touch-LCD-XC.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-XC 开发板" width="500"></p>
</div>

---

## ✨ 概述

ESP32-P4 驱动显示屏和摄像头，板载 ESP32-C6 通过 SDIO 提供 Wi-Fi 6。请按屏幕型号和芯片修订版选择固件。

| 功能 | 器件或接口 |
| --- | --- |
| MCU | ESP32-P4NRW32 + ESP32-C6 |
| 存储器 | 32 MB Flash + 32 MB PSRAM |
| 3.4C · 31523 | 800 × 800 IPS · MIPI-DSI · JD9365 |
| 4C · 31522 | 720 × 720 IPS · MIPI-DSI · JD9365 |
| 触摸 | GT9271 · GT911 兼容 I²C 驱动 |
| 音频 | ES8311 · ES7210 |
| 相机与存储 | MIPI-CSI · microSD |
| ESP Board Manager | `waveshare/waveshare_boards` 0.3.9 |

## 📦 快速开始

先查看[发布包](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest)。示例默认面向 rev3.x，显示示例默认用 3.4C。4C 请选用明确标注 4C 的固件或按示例说明自行编译。

1. 下载所需示例和框架版本对应的 `*-combined.zip`。
2. 解压后通过 `python -m pip install esptool` 安装 esptool。
3. 通过 USB 连接开发板。
4. Windows 运行 `flash_combined.bat PORT`，Linux 运行 `./flash_combined.sh PORT`。
5. 如果开发板未自动重启，请手动复位。

恢复出厂演示时，在 [firmware](firmware/) 中按型号下载文件名带 `FactoryOnly` 的镜像。编译方法见[出厂源码](examples/factory/README_ZH.md)。

## 🧪 示例

### ESP-IDF

| 示例 | 主要功能 |
| --- | --- |
| [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject/README_ZH.md) | 从空的 `app_main` 开始创建工程。 |
| [02_HelloWorld](examples/esp-idf/02_HelloWorld/README_ZH.md) | 输出芯片、Flash 和堆内存信息。 |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/README_ZH.md) | 通过控制台扫描和访问 I²C 器件。 |
| [04_wifistation](examples/esp-idf/04_wifistation/README_ZH.md) | 通过板载 ESP32-C6 和 SDIO 连接 Wi-Fi。 |
| [05_sdmmc](examples/esp-idf/05_sdmmc/README_ZH.md) | 挂载 FAT 卡并演示文件写入、重命名和回读。 |
| [06_I2SCodec](examples/esp-idf/06_I2SCodec/README_ZH.md) | 通过 ES8311 播放内置 PCM 音频，也可选择回声模式。 |
| [07_Displaycolorbar](examples/esp-idf/07_Displaycolorbar/README_ZH.md) | 用 JD9365 屏幕显示硬件彩条。 |
| [08_lvgl_demo_v9](examples/esp-idf/08_lvgl_demo_v9/README_ZH.md) | 运行 LVGL 9 控件演示。 |
| [09_video_lcd_display](examples/esp-idf/09_video_lcd_display/README_ZH.md) | 用 PPA 和 LCD 缓冲区显示 MIPI-CSI 实时画面。 |
| [10_mp4_player](examples/esp-idf/10_mp4_player/README_ZH.md) | 播放 microSD 卡上的 MJPEG 视频和音频。 |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/README_ZH.md) | 体验基于 LVGL 9 的 ESP-Brookesia 手机界面。 |
| [12_usb_extend_screen](examples/esp-idf/12_usb_extend_screen/README_ZH.md) | 接收 USB 显示帧，提供 HID 触摸和 UAC 音频。 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/README_ZH.md) | 用 Arduino_GFX 绘制文字。 |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/README_ZH.md) | 用 Arduino_GFX 显示字符表。 |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/README_ZH.md) | 在圆形触摸屏上绘图。 |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/README_ZH.md) | 用 Arduino_GFX 运行随仓库提供的 LVGL 9 控件演示。 |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/README_ZH.md) | 扫描附近 Wi-Fi 信道并绘制信号强度。 |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/README_ZH.md) | 在 LCD 上预览 OV5647 画面。 |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/README_ZH.md) | 通过串口调整 OV5647 图像参数。 |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/README_ZH.md) | 以四线模式读写 microSD 卡。 |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/README_ZH.md) | 合成旋律并通过 ES8311 播放。 |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/README_ZH.md) | 用 ES7210 采集麦克风数据。 |

草图使用的库随仓库提供，位于 [`examples/arduino/libraries`](examples/arduino/libraries/)。

## 🛠️ 开发环境

| 开发框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 12 |
| Arduino-ESP32 | `3.3.11` | 10 |

[Arduino 设置](examples/arduino/README_ZH.md) · [屏幕与芯片版本选择](docs/GETTING_STARTED_ZH.md)

## 📚 资料

- [原理图](hardware/schematic/)
- [产品页](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.4c.htm)
- [Wiki](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-XC/)

## 🤝 支持

- 产品使用、硬件或订单问题：[微雪技术支持](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-XC/Technical-Support/)。

## 📄 许可证

Apache License 2.0，详见 [LICENSE](LICENSE)。
