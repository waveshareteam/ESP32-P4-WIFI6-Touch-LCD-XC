# 12_usb_extend_screen

[English](README.md) | [简体中文](README_ZH.md)

## 功能

接收 USB 显示帧，提供 HID 触摸和 UAC 音频。

## 硬件需求

XC 开发板和 USB 数据线，另需USB OTG 数据线及兼容的主机程序。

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

兼容的主机可发送画面并接收触摸报告。

## 常见问题

仅厂商接口的 `sdkconfig.ci.vendor-only` 配置会关闭 HID 和 UAC。
