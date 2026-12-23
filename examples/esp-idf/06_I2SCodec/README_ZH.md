# 06_I2SCodec

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 ES8311 播放内置 PCM 音频，也可选择回声模式。

## 硬件需求

XC 开发板和 USB 数据线，另需已接好的扬声器。

## 怎么运行

构建时读取 Board Manager 生成的 XC 引脚映射，使用 I²C0 和 I²S0。激活 ESP-IDF v6.1.1，在本目录执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

默认循环播放音乐，串口显示写入字节数。

## 常见问题

在 `idf.py menuconfig` 的 Example Configuration 中选择音乐或回声模式。
