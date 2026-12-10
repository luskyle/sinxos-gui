
set(OUT_LIB_NAME ${LEETIDE_GUI_NAME}_watch_linux)


file(GLOB_RECURSE LVGL_SOURCE
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/core/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/display/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/draw/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/drivers/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/font/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/indev/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/layouts/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/libs/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/misc/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/osal/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/others/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/stdlib/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/themes/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/tick/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/widgets/*.c
    ${CMAKE_SOURCE_DIR}/3rd/lvgl/lv_init.c
)

file(GLOB_RECURSE ADW_SOURCES
    ${CMAKE_SOURCE_DIR}/controls/adw/*.c
)

file(GLOB_RECURSE SOURCES 
    ${LVGL_SOURCE}
    ${CMAKE_SOURCE_DIR}/leetide-gui-main.c
    ${CMAKE_SOURCE_DIR}/animation/*.c
    ${CMAKE_SOURCE_DIR}/basic/*.c
    ${CMAKE_SOURCE_DIR}/colors/*.c
    ${CMAKE_SOURCE_DIR}/controls/*.c
    ${CMAKE_SOURCE_DIR}/events/*.c
    ${CMAKE_SOURCE_DIR}/fonts/*.c
    ${CMAKE_SOURCE_DIR}/icons/*.c
    ${CMAKE_SOURCE_DIR}/layouts/*.c
    ${CMAKE_SOURCE_DIR}/styles/*.c
    ${CMAKE_SOURCE_DIR}/window/*.c
    ${CMAKE_SOURCE_DIR}/window/leetide-scene.cc
    ${CMAKE_SOURCE_DIR}/bindings/*.c
)
# message(SOURCES=${SOURCES})

# 去除 adw 源码
list(REMOVE_ITEM SOURCES ${ADW_SOURCES})


if (CONFIG_BUILD_SHARED)
    add_library(${OUT_LIB_NAME} SHARED ${SOURCES})
    message(${YELLOW} "编译目标为 shared" ${RESET})
elseif(CONFIG_BUILD_STATIC)
    add_library(${OUT_LIB_NAME} STATIC ${SOURCES})
    message(${YELLOW} "编译目标为 static" ${RESET})
endif()


target_include_directories(${OUT_LIB_NAME} SYSTEM PUBLIC
                            ${CMAKE_SOURCE_DIR}
                            ${CMAKE_SOURCE_DIR}/3rd
                            /usr/local/leetide/include/SDL2
                            /usr/local/leetide/include/freetype2

                            # ffmpeg library include
                            /usr/local/leetide/include/libavcodec
                            /usr/local/leetide/include/libavformat
                            /usr/local/leetide/include/libavutil
                            /usr/local/leetide/include/libswscale

                            /usr/local/leetide/include/libpng16
                            )

find_library(libm_LIBRARY NAMES libm.so PATHS /lib/x86_64-linux-gnu/ NO_DEFAULT_PATH)
message(${GREEN} ${libm_LIBRARY} ${RESET})

find_library(FREETYPE NAMES libfreetype.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} FREETYPE=${FREETYPE} ${RESET})

find_library(RLOTTIE NAMES librlottie.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} RLOTTIE=${RLOTTIE} ${RESET})

find_library(FFMPEG_AVCODEC NAMES libavcodec.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} FFMPEG_AVCODEC=${FFMPEG_AVCODEC} ${RESET})

find_library(FFMPEG_AVFORMAT NAMES libavformat.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} FFMPEG_AVFORMAT=${FFMPEG_AVFORMAT} ${RESET})

find_library(FFMPEG_AVUTIL NAMES libavutil.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} FFMPEG_AVUTIL=${FFMPEG_AVUTIL} ${RESET})

find_library(FFMPEG_SWSCALE NAMES libswscale.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} FFMPEG_SWSCALE=${FFMPEG_SWSCALE} ${RESET})

find_library(THORVG NAMES libthorvg.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} THORVG=${THORVG} ${RESET})

find_library(JPEG NAMES libjpeg.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} JPEG=${JPEG} ${RESET})

find_library(SDL2 NAMES libSDL2.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} SDL2=${SDL2} ${RESET})

find_library(PNG NAMES libpng.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} PNG=${PNG} ${RESET})

if(CONFIG_LV_USE_DRAW_SDL)
    find_library(SDL2_IMAGE NAMES libSDL2_image.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
    message(${GREEN} SDL2_IMAGE=${SDL2_IMAGE} ${RESET})
endif()



target_link_libraries(${OUT_LIB_NAME}
                        ${SDL2}
                        ${libm_LIBRARY}
                        ${FREETYPE}
                        ${RLOTTIE}
                        ${FFMPEG_AVCODEC}
                        ${FFMPEG_AVFORMAT}
                        ${FFMPEG_AVUTIL}
                        ${FFMPEG_SWSCALE}
                        ${THORVG}
                        ${JPEG}
                        ${PNG}
                        )

if(CONFIG_LV_USE_DRAW_SDL)
    target_link_libraries(${OUT_LIB_NAME}
                        ${SDL2_IMAGE}
                        )
endif()


set_target_properties(
    ${OUT_LIB_NAME}
    PROPERTIES OUTPUT_NAME ${OUT_LIB_NAME}
    ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    VERSION 1.0.0
    SOVERSION 1
)