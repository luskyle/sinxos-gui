
message("======================编译 freetype2 代码==========================")

message(CMAKE_CURRENT_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR})

find_program(MESON NAMES meson REQUIRED)
message(${GREEN} MESON=${MESON} ${RESET})

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/3rd/freetype
    COMMAND ${MESON} . build
)

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/3rd/freetype
    COMMAND ninja -C build
)

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/3rd/freetype
    COMMAND sudo ninja -C build install
)