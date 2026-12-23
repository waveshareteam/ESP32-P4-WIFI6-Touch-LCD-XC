# 05_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## 功能

挂载 FAT 卡并演示文件写入、重命名和回读。

## 硬件需求

XC 开发板和 USB 数据线，另需FAT 格式的 microSD 卡。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.4
IDF_TARGET=esp32p4 idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

串口依次显示文件操作和卸载结果。

## 常见问题

先备份卡内数据。示例会覆盖测试文件，启用格式化会清除数据。
