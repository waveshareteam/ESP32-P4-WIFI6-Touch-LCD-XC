# 05_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mount a FAT card, write a file, rename it and read it back.

## Hardware Required

An XC board and a USB data cable, plus a FAT-formatted microSD card.

## How to Run

Activate ESP-IDF v6.1.1 and run these commands in this directory.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The console reports file operations and unmounts the card.

## Troubleshooting

Back up the card first. The demo replaces test files and the optional format setting erases data.
