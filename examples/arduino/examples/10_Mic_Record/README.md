# 10_Mic_Record

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Capture microphone samples through the ES7210.

## Hardware Required

An XC board and a USB data cable.

## How to Run

Use the [Arduino setup](../../README.md) and open `10_Mic_Record.ino` on **ESP32P4 Dev Module** and upload. Open the Hardware CDC monitor at 115200 baud.

## Expected Result

The monitor prints peaks, RMS levels and a selection of PCM samples.

## Troubleshooting

The output is a CSV stream. The sketch does not save a recording.
