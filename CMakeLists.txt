cmake_minimum_required(VERSION 3.12.4)


# fixed the problem 'the target platform does not support dynamic linking'
# https://stackoverflow.com/questions/12264299/cmake-on-linux-target-platform-does-not-support-dynamic-linking
set(LEETIDE_GUI_NAME leetide_ext_gui)
project(${LEETIDE_GUI_NAME})


include(${CMAKE_SOURCE_DIR}/cmake-env/set_console_output_color.cmake)
include(${CMAKE_SOURCE_DIR}/cmake-env/debug_feature.cmake)
include(${CMAKE_SOURCE_DIR}/cmake-env/readconfig.cmake)


set(LIB_VERSION 1.0.0)
set(LIB_SOVERSION 1)


if(__linux__)

        set(LINUX_INSTALL_LOCAL "/usr/local")

        include(${CMAKE_SOURCE_DIR}/cmake-env/linux.cmake)
        include(${CMAKE_SOURCE_DIR}/cmake-env/install/install_linux.cmake)

elseif(__WIN32__)

        set(WINDOWS_INSTALL_X86 "C:/Program Files (x86)")
        
        include(${CMAKE_SOURCE_DIR}/cmake-env/install/preinstall_windows.cmake)
        include(${CMAKE_SOURCE_DIR}/cmake-env/windows.cmake)
        include(${CMAKE_SOURCE_DIR}/cmake-env/install/install_windows.cmake)

elseif(CONFIG_GUI_ESP32)

        include(${COMPONENT_DIR}/cmake-env/readconfig.cmake)

        if(ESP_PLATFORM)
                include(${COMPONENT_DIR}/cmake-env/embedded_lvgl_esp32.cmake)
        endif()

        include(${COMPONENT_DIR}/cmake-env/install/install_linux.cmake)
endif()

