# 01_HowToCreateProject

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Build a minimal project with an empty `app_main`.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and run these commands in this directory.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The boot log ends without application output.

## Troubleshooting

Add a log statement to `main/main.c` to trace entry.
