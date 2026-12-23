# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Scan and access I²C devices from the console.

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

At `i2c-tools>`, enter `i2cdetect` to list responding addresses.

## Troubleshooting

The initial bus uses port 0 and external pull-ups. Use `help` before changing it with `i2cconfig`.
