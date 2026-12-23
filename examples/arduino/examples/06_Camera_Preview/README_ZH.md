# 06_Camera_Preview

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 LCD 上预览 OV5647 画面。

## 硬件需求

XC 开发板和 USB 数据线，另需OV5647 MIPI-CSI 摄像头。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `06_Camera_Preview.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

圆屏持续更新摄像头画面。

## 常见问题

使用该 Arduino 核心随附的 ESP_Video 库。
