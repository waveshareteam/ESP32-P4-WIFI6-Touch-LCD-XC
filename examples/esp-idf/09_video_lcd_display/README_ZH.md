# 09_video_lcd_display

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 PPA 和 LCD 缓冲区显示 MIPI-CSI 实时画面。

## 硬件需求

XC 开发板和 USB 数据线，另需OV5647 MIPI-CSI 摄像头。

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

屏幕显示摄像头实时画面。

## 常见问题

传感器默认使用 OV5647 的 800 × 800 RAW8 模式。
