# 10_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Play MJPEG video and audio from a microSD card.

## Hardware Required

An XC board and a USB data cable, plus a FAT microSD card with an MJPEG MP4 file in its root and a speaker.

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

The player scans the card root for `.mp4` files and plays the playlist.

## Troubleshooting

Use [MJPEG with AAC](https://dl.espressif.com/AE/esp-dev-kits/test_video.mp4). The extractor rejects H.264 video.
