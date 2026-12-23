# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Read and write a microSD card in four-bit mode.

## Hardware Required

An XC board and a USB data cable, plus a FAT32 microSD card.

## How to Run

Use the [Arduino setup](../../README.md) and open `08_SD_Card.ino` on **ESP32P4 Dev Module** and upload. Open the Hardware CDC monitor at 115200 baud.

## Expected Result

The monitor prints capacity, file contents and a directory listing.

## Troubleshooting

Back up `/hello_lcd_xc.txt` before running. The sketch overwrites it.
