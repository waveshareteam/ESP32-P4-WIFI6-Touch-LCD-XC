# 05_GFX_ESPWiFiAnalyzer

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Scan nearby Wi-Fi channels and plot signal levels.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Use the [Arduino setup](../../README.md) and open `05_GFX_ESPWiFiAnalyzer.ino` on **ESP32P4 Dev Module** and upload. Set `CURRENT_SCREEN` in `displays_config.h` to `SCREEN_4INCH_DSI` for 4C or keep the 3.4C default.

## Expected Result

The display shows network names and RSSI or a message that no networks were found.

## Troubleshooting

Scanning uses the onboard ESP32-C6 and requires no network password.
