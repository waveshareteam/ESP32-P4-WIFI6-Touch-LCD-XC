idf_component_register(SRCS "i2s_es8311_example.c" "xc_bus.c"
                    PRIV_REQUIRES esp_board_manager esp_driver_i2c esp_driver_i2s esp_driver_gpio
                    EMBED_FILES "canon.pcm")
# Route only the ES8311 driver's two legacy register transfers to the
# Board Manager bus. Linking both ESP-IDF I2C drivers would abort at startup.
idf_component_get_property(es8311_lib espressif__es8311 COMPONENT_LIB)
target_compile_definitions(${es8311_lib} PRIVATE
    i2c_master_write_to_device=xc_es8311_write
    i2c_master_write_read_device=xc_es8311_read)
target_link_libraries(${es8311_lib} PUBLIC idf::esp_driver_gpio)
target_compile_options(${COMPONENT_LIB} PRIVATE -Wno-error=overflow)
