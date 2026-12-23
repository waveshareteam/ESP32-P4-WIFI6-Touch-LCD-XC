# ESP-Brookesia 出厂固件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行 ESP-Brookesia 桌面、多媒体、相机、设置和 AIChats。

## 硬件需求

XC 开发板和 USB 数据线，另需使用对应应用时需扬声器、OV5647 摄像头或 microSD 卡。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。 下方选板命令默认使用 4C，3.4C 请在该命令末尾加上 `-a lcd_3_4_dsi_touch_c`。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

启动后进入桌面，可用触摸屏选择应用。

## 常见问题

首次安装请完整烧录 SPIFFS 资源与语音模型。早期芯片、相机调校和媒体格式见[出厂工程指南](GUIDE_ZH.md)。
