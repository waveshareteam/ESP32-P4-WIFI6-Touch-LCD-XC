# 08_lvgl_demo_v9

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行 LVGL 9 控件演示。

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

轻触和滑动可操作控件。

## 常见问题

触摸采用轮询方式，使用探测到的 GT911 兼容地址 `0x5D` 或 `0x14`。
