# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## 功能

以四线模式读写 microSD 卡。

## 硬件需求

XC 开发板和 USB 数据线，另需FAT32 格式的 microSD 卡。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `08_SD_Card.ino`，选择 **ESP32P4 Dev Module** 后上传。 打开 Hardware CDC 串口监视器，选择 115200 波特率。

## 预期现象

串口显示容量、回读内容及目录列表。

## 常见问题

运行前请备份 `/hello_lcd_xc.txt`，草图会覆盖该文件。
