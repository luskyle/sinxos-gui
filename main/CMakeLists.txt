cmake_minimum_required(VERSION 3.12.4)

set(EXE_NAME test)
project(${EXE_NAME})

include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/set_console_output_color.cmake)
include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/debug_feature.cmake)
include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/readconfig.cmake)


if(CONFIG_GUI_LINUX_DESKTOP)

    file(GLOB SRC
        ${CMAKE_SOURCE_DIR}/*.c
    )
    message(${YELLOW} ${SRC} ${RESET})

    add_executable(${EXE_NAME} ${SRC})
    message(${YELLOW} CMAKE_CURRENT_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR} ${RESET})

    include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/desktop_linux.cmake)

elseif(CONFIG_GUI_LINUX_WATCH)

    file(GLOB SRC
        ${CMAKE_SOURCE_DIR}/*.c
        ${CMAKE_SOURCE_DIR}/ui/*.c
    )
    message(${YELLOW} ${SRC} ${RESET})

    add_executable(${EXE_NAME} ${SRC})
    message(${YELLOW} CMAKE_CURRENT_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR} ${RESET})

    include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/watch_linux.cmake)

elseif(CONFIG_GUI_LINUX_EMBEDDED)

endif()
