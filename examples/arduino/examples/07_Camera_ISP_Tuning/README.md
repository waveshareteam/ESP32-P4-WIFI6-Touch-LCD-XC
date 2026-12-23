# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Tune OV5647 image settings over serial.

## Hardware Required

An XC board and a USB data cable, plus an OV5647 MIPI-CSI camera.

## How to Run

Use the [Arduino setup](../../README.md) and open `07_Camera_ISP_Tuning.ino` on **ESP32P4 Dev Module** and upload. Set `CURRENT_SCREEN` in `displays_config.h` to `SCREEN_4INCH_DSI` for 4C or keep the 3.4C default.

## Expected Result

Send `g 128` to change the gain while watching the preview.

## Troubleshooting

Send one command per line. Use `s` to print the current settings.
