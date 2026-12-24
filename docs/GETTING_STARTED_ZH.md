# XC 屏幕与芯片版本选择

[English](GETTING_STARTED.md) | [简体中文](GETTING_STARTED_ZH.md)

从[示例列表](../README_ZH.md)进入工程。请在新终端激活 ESP-IDF v6.1.1。示例使用 `waveshare/waveshare_boards` 0.3.9 的 XC 定义。在工程目录先运行 Board Manager，再设置目标。在 PowerShell 中先执行 `$env:IDF_TARGET="esp32p4"`，随后去掉选板命令前的行内环境变量。

首次构建请在没有生成配置的工程目录中执行选板命令。已有 `sdkconfig` 时，先备份并移出该文件再切换目标或屏幕，否则 Board Manager 可能只做一致性检查，遗漏新设备配置。

| 工程 | 3.4C · 800 × 800 | 4C · 720 × 720 |
| --- | --- | --- |
| ESP-IDF 07–12 | 默认 | 在 menuconfig 中启用 **XC round display → Use the 4C panel** |
| [Arduino](../examples/arduino/README_ZH.md) | `SCREEN_3INCH_4_DSI` | `SCREEN_4INCH_DSI` |
| [出厂工程](../examples/factory/README_ZH.md) | 在 `bmgr` 命令末尾添加 `-a lcd_3_4_dsi_touch_c` | 基础板型 |

编号示例均选择基础板型。LCD 示例从板包加载 3.4C 初始化命令，两种尺寸都使用每通道 1500 Mbps。仅出厂工程的 3.4C 使用 1200 Mbps 的板包扩展配置。DPI 时钟均为 80 MHz。

默认面向 ESP32-P4 rev3.x，启用 PSRAM 的工程使用 250 MHz。早期芯片使用独立的 `sdkconfig.defaults.rev1_3` 覆盖配置和 200 MHz PSRAM。选板后，每种修订版请使用独立的构建目录和配置。

```bash
idf.py -B build-rev1_3 -D "SDKCONFIG=$PWD/sdkconfig.ci.generated-rev1_3" -D "SDKCONFIG_DEFAULTS=sdkconfig.defaults;sdkconfig.defaults.rev1_3" build
```

USB 示例还支持仅厂商接口。选板后，在新的配置中同时加载屏幕和 USB 覆盖项。

```bash
idf.py -B build-vendor -D "SDKCONFIG=$PWD/sdkconfig.ci.generated-vendor" -D "SDKCONFIG_DEFAULTS=sdkconfig.defaults;sdkconfig.defaults.esp32p4;sdkconfig.ci.4c;sdkconfig.ci.vendor-only" build
```

3.4C 请将 `sdkconfig.ci.4c` 换成 `sdkconfig.ci.3_4c`。[Windows XC 工具](xc-flasher/) 使用完整 XC variants 构建提供的 rev3.x 分段包。每个包须按自身的烧录清单使用。
