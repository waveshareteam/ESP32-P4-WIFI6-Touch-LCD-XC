# 01_HelloWorld

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draw text with Arduino_GFX.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Use the [Arduino setup](../../README.md) and open `01_HelloWorld.ino` on **ESP32P4 Dev Module** and upload. Set `CURRENT_SCREEN` in `displays_config.h` to `SCREEN_4INCH_DSI` for 4C or keep the 3.4C default.

## Expected Result

The display shows `Hello World!` at different positions.

## Troubleshooting

Check the panel selection if the text is clipped.
