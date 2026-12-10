
set(OUT_LIB_NAME ${LEETIDE_GUI_NAME}_bindings)


file(GLOB_RECURSE XML_BINDINGS
    ${CMAKE_CURRENT_SOURCE_DIR}/*.c
    ${CMAKE_CURRENT_SOURCE_DIR}/*.cc
)


if (CONFIG_BUILD_SHARED)
    add_library(${OUT_LIB_NAME} SHARED ${XML_BINDINGS})
    message(${YELLOW} "编译目标为 shared" ${RESET})
elseif(CONFIG_BUILD_STATIC)
    add_library(${OUT_LIB_NAME} STATIC ${XML_BINDINGS})
    message(${YELLOW} "编译目标为 static" ${RESET})
endif()


target_include_directories(${OUT_LIB_NAME} SYSTEM PUBLIC
                            ${CMAKE_SOURCE_DIR}
                            ${CMAKE_SOURCE_DIR}/3rd
                            )

# find_library(SDL2 NAMES libSDL2.so PATHS /usr/local/lib)
# message(${GREEN} SDL2=${SDL2} ${RESET})


target_link_libraries(${OUT_LIB_NAME}
                        # ${libm_LIBRARY}
                        )


set_target_properties(
    ${OUT_LIB_NAME}
    PROPERTIES OUTPUT_NAME ${OUT_LIB_NAME}
    ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    VERSION 1.0.0
    SOVERSION 1
)