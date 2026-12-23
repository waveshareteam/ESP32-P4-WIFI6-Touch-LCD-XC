# 10_Mic_Record

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 ES7210 采集麦克风数据。

## 硬件需求

XC 开发板和 USB 数据线。

## 怎么运行

按 [Arduino 设置](../../README_ZH.md) 配好随附库，打开 `10_Mic_Record.ino`，选择 **ESP32P4 Dev Module** 后上传。 打开 Hardware CDC 串口监视器，选择 115200 波特率。

## 预期现象

串口显示峰值、均方根及部分 PCM 样本。

## 常见问题

输出为 CSV 数据流，草图不会保存录音文件。
