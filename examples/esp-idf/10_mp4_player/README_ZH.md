# 10_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## 功能

播放 microSD 卡上的 MJPEG 视频和音频。

## 硬件需求

XC 开发板和 USB 数据线，另需根目录含 MJPEG MP4 文件的 FAT 格式 microSD 卡和扬声器。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。 默认使用 3.4C，4C 请在 menuconfig 中启用 **XC round display → Use the 4C panel**。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

播放器扫描卡根目录中的 `.mp4` 文件并按列表播放。

## 常见问题

可使用 [MJPEG 和 AAC 示例片段](https://dl.espressif.com/AE/esp-dev-kits/test_video.mp4)。解封装器不支持 H.264 视频。
