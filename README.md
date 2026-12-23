<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-XC</h1>
  <p><strong>ESP32-P4 round IPS touch boards with Wi-Fi 6 and 3.4-inch or 4-inch displays</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.4c.htm">🛒 Product</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-XC/">📖 Documentation</a>
  </p>
  <p><img src="docs/images/ESP32-P4-WIFI6-Touch-LCD-XC.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-XC development board" width="500"></p>
</div>

---

## ✨ Overview

The ESP32-P4 drives the display and camera. An onboard ESP32-C6 provides Wi-Fi 6 over SDIO. Choose the firmware that matches the panel and chip revision.

| Feature | Device or interface |
| --- | --- |
| MCU | ESP32-P4NRW32 + ESP32-C6 |
| Memory | 32 MB Flash + 32 MB PSRAM |
| 3.4C · 31523 | 800 × 800 IPS · MIPI-DSI · JD9365 |
| 4C · 31522 | 720 × 720 IPS · MIPI-DSI · JD9365 |
| Touch | GT9271 · GT911-compatible I²C driver |
| Audio | ES8311 · ES7210 |
| Camera and storage | MIPI-CSI · microSD |
| ESP Board Manager | `waveshare/waveshare_boards` 0.3.9 |

## 📦 Quick Start

Check the [release packages](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/releases/latest) for a matching example. The default examples target rev3.x and use 3.4C for display demos. Build from source for 4C unless the package explicitly names that panel.

1. Download the `*-combined.zip` package for the example and framework version you need.
2. Extract the archive and install esptool with `python -m pip install esptool`.
3. Connect the board over USB.
4. Run `flash_combined.bat PORT` on Windows or `./flash_combined.sh PORT` on Linux.
5. Reset the board if it does not restart automatically.

To restore the factory demo, download the `FactoryOnly` image for your model from [firmware](firmware/). See the [factory source](examples/factory/) for build instructions.

## 🧪 Examples

### ESP-IDF

| Example | Main feature |
| --- | --- |
| [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject/) | Build a minimal project with an empty `app_main`. |
| [02_HelloWorld](examples/esp-idf/02_HelloWorld/) | Print chip, flash and heap information. |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/) | Scan and access I²C devices from the console. |
| [04_wifistation](examples/esp-idf/04_wifistation/) | Connect to Wi-Fi through the onboard ESP32-C6 over SDIO. |
| [05_sdmmc](examples/esp-idf/05_sdmmc/) | Mount a FAT card, write a file, rename it and read it back. |
| [06_I2SCodec](examples/esp-idf/06_I2SCodec/) | Play the embedded PCM sample through the ES8311 or select echo mode. |
| [07_Displaycolorbar](examples/esp-idf/07_Displaycolorbar/) | Generate a hardware color bar pattern on the JD9365 panel. |
| [08_lvgl_demo_v9](examples/esp-idf/08_lvgl_demo_v9/) | Run the LVGL 9 widgets demo. |
| [09_video_lcd_display](examples/esp-idf/09_video_lcd_display/) | Preview live MIPI-CSI video using the PPA and LCD buffers. |
| [10_mp4_player](examples/esp-idf/10_mp4_player/) | Play MJPEG video and audio from a microSD card. |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/) | Explore the ESP-Brookesia phone interface on LVGL 9. |
| [12_usb_extend_screen](examples/esp-idf/12_usb_extend_screen/) | Receive USB display frames and provide HID touch and UAC audio. |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/) | Draw text with Arduino_GFX. |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/) | Display a character table with Arduino_GFX. |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/) | Draw on the round screen using touch input. |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/) | Run the bundled LVGL 9 widgets demo with Arduino_GFX. |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/) | Scan nearby Wi-Fi channels and plot signal levels. |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/) | Preview OV5647 video on the LCD. |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/) | Tune OV5647 image settings over serial. |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/) | Read and write a microSD card in four-bit mode. |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/) | Synthesize a melody and play it through the ES8311. |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/) | Capture microphone samples through the ES7210. |

Libraries used by the sketches are bundled in [`examples/arduino/libraries`](examples/arduino/libraries/).

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 12 |
| Arduino-ESP32 | `3.3.11` | 10 |

[Arduino setup](examples/arduino/README.md) · [Panel and silicon selection](docs/GETTING_STARTED.md)

## 📚 Resources

- [Schematic](hardware/schematic/)
- [Product page](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.4c.htm)
- [Wiki](https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-XC/)

## 🤝 Support

- Example or repository problem: [open an issue](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-XC/issues/new/choose).
- Product usage, hardware or order questions: [Waveshare support](https://service.waveshare.com/).

## 📄 License

Apache License 2.0. See [LICENSE](LICENSE).
