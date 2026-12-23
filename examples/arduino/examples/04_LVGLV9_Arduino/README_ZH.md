# 04_LVGLV9_Arduino

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 Arduino_GFX 运行随仓库提供的 LVGL 9 控件演示。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `04_LVGLV9_Arduino.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

屏幕显示可交互的控件。

## 常见问题

将 `lv_conf.h` 保留在随附的 `lvgl` 目录旁。
