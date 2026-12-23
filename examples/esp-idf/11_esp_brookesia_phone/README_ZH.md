# 11_esp_brookesia_phone

[English](README.md) | [简体中文](README_ZH.md)

## 功能

体验基于 LVGL 9 的 ESP-Brookesia 手机界面。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。 默认使用 3.4C，4C 请在 menuconfig 中启用 **XC round display → Use the 4C panel**。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

圆屏显示应用启动界面并响应触摸。

## 常见问题

完整的设备应用套件见独立的出厂工程。
