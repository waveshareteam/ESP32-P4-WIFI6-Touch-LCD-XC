# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draw on the round screen using touch input.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Use the [Arduino setup](../../README.md) and open `03_Drawing_board.ino` on **ESP32P4 Dev Module** and upload. Set `CURRENT_SCREEN` in `displays_config.h` to `SCREEN_4INCH_DSI` for 4C or keep the 3.4C default.

## Expected Result

Moving a finger leaves a trail on a white background.

## Troubleshooting

The drawing loop polls touch data. Check the serial log if touch initialization fails.
