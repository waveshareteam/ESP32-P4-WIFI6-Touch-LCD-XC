# 07_Displaycolorbar

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 JD9365 屏幕显示硬件彩条。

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

圆屏显示竖向彩条。

## 常见问题

彩条保持静止，本例不读取触摸输入。
