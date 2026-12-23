# 01_HelloWorld

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 Arduino_GFX 绘制文字。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `01_HelloWorld.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

屏幕在不同位置显示 `Hello World!`。

## 常见问题

文字被裁切时先检查屏幕选项。
