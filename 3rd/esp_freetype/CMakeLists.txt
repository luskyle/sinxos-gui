
set(includes "include"
             "include/freetype"
             "include/freetype/config"
             "include/freetype/internal"
             "include/freetype/internal/services")

idf_component_register(INCLUDE_DIRS ${includes})

if(CONFIG_IDF_TARGET_ESP32)
    add_prebuilt_library(esp_freetype "lib/esp32/libfreetype.a" REQUIRES esp_rom)
elseif(CONFIG_IDF_TARGET_ESP32S2)
    add_prebuilt_library(esp_freetype "lib/esp32s2/libfreetype.a" REQUIRES esp_rom)
elseif(CONFIG_IDF_TARGET_ESP32S3)
    add_prebuilt_library(esp_freetype "lib/esp32s3/libfreetype.a" REQUIRES esp_rom)
endif()

if(CONFIG_IDF_TARGET_ESP32 OR CONFIG_IDF_TARGET_ESP32S2 OR CONFIG_IDF_TARGET_ESP32S3)
    target_link_libraries(${COMPONENT_LIB} INTERFACE  esp_freetype)
endif()
