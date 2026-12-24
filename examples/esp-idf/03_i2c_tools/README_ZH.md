# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过控制台扫描和访问 I²C 器件。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

在 `i2c-tools>` 下输入 `i2cdetect`，查看响应地址。

## 常见问题

初始总线使用端口 0 和外部上拉。用 `i2cconfig` 修改前可先输入 `help`。
