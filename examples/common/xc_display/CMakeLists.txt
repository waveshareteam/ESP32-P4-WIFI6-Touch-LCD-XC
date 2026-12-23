idf_component_register(SRCS "xc_display.c" INCLUDE_DIRS "."
    REQUIRES esp_board_manager
    PRIV_REQUIRES esp_lcd_jd9365 esp_lcd_touch_gt911
    WHOLE_ARCHIVE)

# Keep the examples' 1500 Mbps lane rate and original Espressif panel driver
# on both panels. Only the 3.4C command table needs the pack's strong hook.
if(NOT CONFIG_XC_LCD_4C)
    idf_component_get_property(pack waveshare__waveshare_boards COMPONENT_DIR)
    target_sources(${COMPONENT_LIB} PRIVATE
        "${pack}/boards/esp32_p4_wifi6_touch_lcd_xc/lcd_3_4_dsi_touch_c/lcd_mipi_dsi.c")
endif()
