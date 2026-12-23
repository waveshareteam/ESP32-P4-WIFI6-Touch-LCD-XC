# 09_video_lcd_display

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Preview live MIPI-CSI video using the PPA and LCD buffers.

## Hardware Required

An XC board and a USB data cable, plus an OV5647 MIPI-CSI camera.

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

The screen shows the camera stream.

## Troubleshooting

The default sensor mode is OV5647 RAW8 at 800 × 800.
