# 06_I2SCodec

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Play the embedded PCM sample through the ES8311 or select echo mode.

## Hardware Required

An XC board and a USB data cable, plus a connected speaker.

## How to Run

The build reads the XC pin map from Board Manager metadata and uses I²C0 and I²S0. Activate ESP-IDF v6.1.1 and run these commands in this directory.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The default mode repeats the music and reports the number of bytes written.

## Troubleshooting

Choose music or echo under Example Configuration in `idf.py menuconfig`.
