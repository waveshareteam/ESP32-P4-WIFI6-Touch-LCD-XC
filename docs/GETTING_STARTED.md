# XC panel and chip selection

[English](GETTING_STARTED.md) | [简体中文](GETTING_STARTED_ZH.md)

Use the [example list](../README.md) to open a project. Activate ESP-IDF v6.1.1 in a fresh terminal. The examples use the XC definition from `waveshare/waveshare_boards` 0.3.9. Run Board Manager in the project directory before setting the target. In PowerShell set `$env:IDF_TARGET="esp32p4"` and omit the inline shell assignment.

Start with a fresh project configuration. If `sdkconfig` already exists, save a copy outside the project before changing the target or panel. Remove the local generated configuration before selecting the board again so that Board Manager loads its device defaults.

| Project | 3.4C · 800 × 800 | 4C · 720 × 720 |
| --- | --- | --- |
| ESP-IDF 07–12 | Default | Enable **XC round display → Use the 4C panel** in menuconfig |
| [Arduino](../examples/arduino/) | `SCREEN_3INCH_4_DSI` | `SCREEN_4INCH_DSI` |
| [Factory](../examples/factory/) | Append `-a lcd_3_4_dsi_touch_c` to `bmgr` | Base board |

Use the base board for all numbered examples. The LCD examples use the 3.4C command table from the board pack and keep 1500 Mbps per lane for both sizes. Only the factory firmware uses the 3.4C amendment with 1200 Mbps. Both use an 80 MHz DPI clock.

The default is ESP32-P4 rev3.x with 250 MHz PSRAM where enabled. On pre-v3 chips use the separate `sdkconfig.defaults.rev1_3` overlay with 200 MHz PSRAM. After selecting the board, use a fresh build and configuration for each revision.

```bash
idf.py -B build-rev1_3 -D "SDKCONFIG=$PWD/sdkconfig.ci.generated-rev1_3" -D "SDKCONFIG_DEFAULTS=sdkconfig.defaults;sdkconfig.defaults.rev1_3" build
```

The USB example also supports vendor-only operation. After board selection, use a fresh configuration with both overlays.

```bash
idf.py -B build-vendor -D "SDKCONFIG=$PWD/sdkconfig.ci.generated-vendor" -D "SDKCONFIG_DEFAULTS=sdkconfig.defaults;sdkconfig.defaults.esp32p4;sdkconfig.ci.4c;sdkconfig.ci.vendor-only" build
```

For 3.4C substitute `sdkconfig.ci.3_4c` for `sdkconfig.ci.4c`. The [Windows XC utility](xc-flasher/) uses the segmented artifacts from a complete XC variants run for rev3.x. Keep each package with its own flash plan.
