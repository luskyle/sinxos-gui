
find_program(GLIB_GENMARSHAL NAMES glib-genmarshal REQUIRED)
message(${GREEN} GLIB_GENMARSHAL=${GLIB_GENMARSHAL} ${RESET})


function(compile_adw_list_object)
    execute_process(
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}/controls/adw/
        COMMAND ${GLIB_GENMARSHAL}
                --prefix=adw_marshal
                --body
                ${CMAKE_SOURCE_DIR}/controls/adw/adw-marshalers.list
                --valist-marshallers
                --output=${CMAKE_SOURCE_DIR}/controls/adw/adw-marshalers.c
    )

    execute_process(
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}/controls/adw/
        COMMAND ${GLIB_GENMARSHAL}
                --prefix=adw_marshal
                --header
                ${CMAKE_SOURCE_DIR}/controls/adw/adw-marshalers.list
                --valist-marshallers
                --output=${CMAKE_SOURCE_DIR}/controls/adw/adw-marshalers.h
    )
endfunction()


compile_adw_list_object()