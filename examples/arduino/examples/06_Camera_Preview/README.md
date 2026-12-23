# 06_Camera_Preview

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Preview OV5647 video on the LCD.

## Hardware Required

An XC board and a USB data cable, plus an OV5647 MIPI-CSI camera.

## How to Run

Use the [Arduino setup](../../README.md) and open `06_Camera_Preview.ino` on **ESP32P4 Dev Module** and upload. Set `CURRENT_SCREEN` in `displays_config.h` to `SCREEN_4INCH_DSI` for 4C or keep the 3.4C default.

## Expected Result

The camera feed updates on the round display.

## Troubleshooting

Use the ESP_Video library bundled with this Arduino core.
