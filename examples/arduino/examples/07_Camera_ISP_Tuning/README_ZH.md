# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过串口调整 OV5647 图像参数。

## 硬件需求

XC 开发板和 USB 数据线，另需OV5647 MIPI-CSI 摄像头。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `07_Camera_ISP_Tuning.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

发送 `g 128`，观察预览画面的增益变化。

## 常见问题

每行发送一条命令。输入 `s` 可查看当前参数。
