# 05_GFX_ESPWiFiAnalyzer

[English](README.md) | [简体中文](README_ZH.md)

## 功能

扫描附近 Wi-Fi 信道并绘制信号强度。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `05_GFX_ESPWiFiAnalyzer.ino`，选择 **ESP32P4 Dev Module** 后上传。 4C 请将 `displays_config.h` 中的 `CURRENT_SCREEN` 设为 `SCREEN_4INCH_DSI`，3.4C 保留默认值。

## 预期现象

屏幕列出网络名称和 RSSI，或提示未发现网络。

## 常见问题

扫描使用板载 ESP32-C6，无需输入网络密码。
