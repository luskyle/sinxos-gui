option(DEBUG "是否保留调试信息以便调试")
set(DEBUG ON)
message(${YELLOW} DEBUG=${DEBUG} ${RESET})

if(DEBUG)
    set(CMAKE_BUILD_TYPE Debug)
    set(CMAKE_C_FLAGS_DEBUG "${CMAKE_C_FLAGS_DEBUG} -g")
endif()