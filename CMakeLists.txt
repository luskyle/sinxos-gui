cmake_minimum_required(VERSION 3.12.4)


# fixed the problem 'the target platform does not support dynamic linking'
# https://stackoverflow.com/questions/12264299/cmake-on-linux-target-platform-does-not-support-dynamic-linking
set(LEETIDE_GUI_NAME leetide_ext_gui)
project(${LEETIDE_GUI_NAME})


include(${CMAKE_SOURCE_DIR}/cmake-env/set_console_output_color.cmake)
include(${CMAKE_SOURCE_DIR}/cmake-env/readconfig.cmake)
include(${CMAKE_SOURCE_DIR}/cmake-env/debug_feature.cmake)


if(CONFIG_GUI_LINUX_DESKTOP)

    include(${CMAKE_SOURCE_DIR}/cmake-env/desktop_linux.cmake)

elseif(CONFIG_GUI_WINDOWS_DESKTOP)

    include(${CMAKE_SOURCE_DIR}/cmake-env/desktop_windows.cmake)

elseif(CONFIG_GUI_LINUX_PAD)

    include(${CMAKE_SOURCE_DIR}/cmake-env/desktop_windows.cmake)

elseif(CONFIG_GUI_MOBILE)

    include(${CMAKE_SOURCE_DIR}/cmake-env/mobile.cmake)

elseif(CONFIG_GUI_LINUX_WATCH)

    include(${CMAKE_SOURCE_DIR}/cmake-env/watch_linux.cmake)

elseif(CONFIG_GUI_LINUX_EMBEDDED)
    
    if(ESP_PLATFORM)
        include(${COMPONENT_DIR}/cmake-env/embedded_lvgl_esp32.cmake)
    endif()

endif()


# uninstall
# sudo xargs rm -vf < install_manifest.txt

# install
install(TARGETS ${OUT_LIB_NAME} DESTINATION /usr/local/leetide/lib)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/3rd/lvgl/
        DESTINATION /usr/local/leetide/include/gui/3rd/lvgl
        FILES_MATCHING PATTERN "*.h"
        PATTERN "demos" EXCLUDE
        PATTERN "examples" EXCLUDE
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/animation
        DESTINATION /usr/local/leetide/include/gui/
        FILES_MATCHING PATTERN "*.h"
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/basic
        DESTINATION /usr/local/leetide/include/gui/
        FILES_MATCHING PATTERN "*.h"
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/bindings
        DESTINATION /usr/local/leetide/include/gui/
        FILES_MATCHING PATTERN "*.h"
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/controls
        DESTINATION /usr/local/leetide/include/gui/
        FILES_MATCHING PATTERN "*.h"
        PATTERN "*.mo"
        PATTERN "glsl" EXCLUDE
        PATTERN "icons" EXCLUDE
        PATTERN "stylesheet" EXCLUDE
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/events
        DESTINATION /usr/local/leetide/include/gui/
        FILES_MATCHING PATTERN "*.h"
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/fonts
        DESTINATION /usr/local/leetide/include/gui
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/icons
        DESTINATION /usr/local/leetide/include/gui
        FILES_MATCHING PATTERN "*.h"
        PATTERN "*.png"
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/styles
        DESTINATION /usr/local/leetide/include/gui
        FILES_MATCHING PATTERN "*.h"
        PATTERN "css" EXCLUDE
)

install(DIRECTORY ${CMAKE_SOURCE_DIR}/window
        DESTINATION /usr/local/leetide/include/gui
        FILES_MATCHING PATTERN "*.h"
)

install(FILES
        ${CMAKE_SOURCE_DIR}/leetide-gui-main.h
        ${CMAKE_SOURCE_DIR}/leetide-gui.h
        DESTINATION /usr/local/leetide/include/gui
)