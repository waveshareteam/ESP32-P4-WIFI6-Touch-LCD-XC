# ESP-Brookesia factory firmware

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the ESP-Brookesia launcher, media apps, camera, settings and AIChats.

## Hardware Required

An XC board and a USB data cable, plus a speaker, OV5647 camera or microSD card for the corresponding apps.

## How to Run

Activate ESP-IDF v6.1.1 and run these commands in this directory. For 3.4C append `-a lcd_3_4_dsi_touch_c` to the 4C board command below.

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The launcher opens and the touchscreen selects apps.

## Troubleshooting

Use a full flash for SPIFFS resources and speech models. See the [factory guide](GUIDE.md) for pre-v3 silicon, camera tuning and media formats.
