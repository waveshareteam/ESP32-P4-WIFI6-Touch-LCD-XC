# 07_Displaycolorbar

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Generate a hardware color bar pattern on the JD9365 panel.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and run these commands in this directory. For 4C, enable **XC round display → Use the 4C panel** in menuconfig. The default is 3.4C.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## Expected Result

Vertical color bars fill the round panel.

## Troubleshooting

A static pattern is expected. This test does not read touch input.
