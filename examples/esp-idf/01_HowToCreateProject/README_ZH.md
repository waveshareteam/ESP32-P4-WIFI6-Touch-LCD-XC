# 01_HowToCreateProject

[English](README.md) | [简体中文](README_ZH.md)

## 功能

从空的 `app_main` 开始创建工程。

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

启动日志结束后没有应用输出。

## 常见问题

可在 `main/main.c` 中加一条日志观察程序入口。
