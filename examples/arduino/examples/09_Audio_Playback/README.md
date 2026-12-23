# 09_Audio_Playback

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Synthesize a melody and play it through the ES8311.

## Hardware Required

An XC board and a USB data cable, plus a connected speaker.

## How to Run

Use the [Arduino setup](../../README.md) and open `09_Audio_Playback.ino` on **ESP32P4 Dev Module** and upload. Open the Hardware CDC monitor at 115200 baud.

## Expected Result

The speaker plays the opening of Für Elise.

## Troubleshooting

The sketch generates tones locally and needs no audio file.
