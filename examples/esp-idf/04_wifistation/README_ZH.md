# 04_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过板载 ESP32-C6 和 SDIO 连接 Wi-Fi。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。 在 **Example Configuration** 中设置网络名称和密码。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

串口显示分配的 IP 地址或连接失败信息。

## 常见问题

程序会输出凭据，分享日志前请先脱敏。C6 从机固件需与 ESP-Hosted 2.13.1 兼容。
