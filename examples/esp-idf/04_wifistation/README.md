# 04_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Connect to Wi-Fi through the onboard ESP32-C6 over SDIO.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and run these commands in this directory. Set SSID and password under **Example Configuration**.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## Expected Result

The monitor prints the assigned IP address or a connection failure.

## Troubleshooting

The application logs credentials. Redact them before sharing logs and keep the C6 firmware compatible with ESP-Hosted 2.13.1.
