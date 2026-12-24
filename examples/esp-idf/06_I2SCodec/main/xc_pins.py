"""Extract the standalone codec bus pins from ESP Board Manager output."""

import sys
from pathlib import Path

import yaml


def generate(metadata: Path, output: Path) -> None:
    board = yaml.safe_load(metadata.read_text(encoding="utf-8"))
    if board["board"] != "esp32_p4_wifi6_touch_lcd_xc" or board["chip"] != "esp32p4":
        raise ValueError("Select esp32_p4_wifi6_touch_lcd_xc with idf.py bmgr")
    peripherals = board["peripherals"]
    i2s = peripherals["i2s_audio_out"]["io"]
    i2c = peripherals["i2c_master"]["io"]
    pins = {
        "I2C_SDA_IO": i2c["sda_io_num"],
        "I2C_SCL_IO": i2c["scl_io_num"],
        "I2S_MCK_IO": i2s["mclk"],
        "I2S_BCK_IO": i2s["bclk"],
        "I2S_WS_IO": i2s["ws"],
        "I2S_DO_IO": i2s["dout"],
        "I2S_DI_IO": i2s["din"],
        "GPIO_OUTPUT_PA": peripherals["gpio_pa_control"]["io"]["pin"],
    }
    lines = ["#pragma once", *(f"#define {key} GPIO_NUM_{int(value)}" for key, value in pins.items())]
    output.write_text("\n".join(lines) + "\n", encoding="utf-8")


if __name__ == "__main__":
    generate(Path(sys.argv[1]), Path(sys.argv[2]))
