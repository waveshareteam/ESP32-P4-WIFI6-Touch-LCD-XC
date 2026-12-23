# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在圆形触摸屏上绘图。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `03_Drawing_board.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

在白色背景上滑动手指会留下轨迹。

## 常见问题

绘图循环轮询触摸数据。初始化失败时请检查串口日志。
