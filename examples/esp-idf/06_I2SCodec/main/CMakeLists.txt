idf_component_register(SRCS "i2s_es8311_example.c"
                       PRIV_REQUIRES esp_board_manager esp_driver_i2s esp_driver_gpio
                       EMBED_FILES "canon.pcm")

# Use the selected board's pins while keeping the standalone ES8311 driver
# and PCM sample in the 1 MiB application. The driver owns I2C0 and I2S0.
set(metadata "${PROJECT_DIR}/components/gen_bmgr_codes/gen_board_metadata.yaml")
if(NOT EXISTS "${metadata}")
    message(FATAL_ERROR "Run idf.py bmgr -b esp32_p4_wifi6_touch_lcd_xc before building")
endif()
set(pins "${CMAKE_CURRENT_BINARY_DIR}/xc_pins.h")
add_custom_command(OUTPUT "${pins}"
    COMMAND "${PYTHON}" "${CMAKE_CURRENT_SOURCE_DIR}/xc_pins.py" "${metadata}" "${pins}"
    DEPENDS "${metadata}" "${CMAKE_CURRENT_SOURCE_DIR}/xc_pins.py"
    VERBATIM)
target_sources(${COMPONENT_LIB} PRIVATE "${pins}")
target_include_directories(${COMPONENT_LIB} PRIVATE "${CMAKE_CURRENT_BINARY_DIR}")
idf_component_get_property(es8311_lib espressif__es8311 COMPONENT_LIB)
target_link_libraries(${es8311_lib} PUBLIC idf::esp_driver_gpio)
target_compile_options(${COMPONENT_LIB} PRIVATE -Wno-error=overflow)

# IDF adds every managed component to the link, even build-time dependencies.
# This application consumes the generated metadata and has no runtime device
# table. Do not force the unrelated LCD, camera and codec registries into it.
idf_component_set_property(espressif__esp_board_manager WHOLE_ARCHIVE FALSE)
