
message(${GREEN} ${CMAKE_CURRENT_SOURCE_DIR} ${RESET})

target_include_directories(${EXE_NAME} SYSTEM PUBLIC
                            ${CMAKE_CURRENT_SOURCE_DIR}/
                            ${CMAKE_CURRENT_SOURCE_DIR}/../
                            ${CMAKE_CURRENT_SOURCE_DIR}/../3rd
)

find_library(LEETIDE_WATCH NAMES libleetide_ext_gui_watch_linux.so PATHS ${CMAKE_CURRENT_SOURCE_DIR}/../)
message(${LEETIDE_WATCH})

target_link_libraries(${EXE_NAME} 
                    ${LEETIDE_WATCH}
)