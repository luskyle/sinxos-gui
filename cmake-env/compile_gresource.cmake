
find_program(GLIB_COMPILE_RESOURCES NAMES glib-compile-resources REQUIRED)
message(${GREEN} GLIB_COMPILE_RESOURCES=${GLIB_COMPILE_RESOURCES} ${RESET})


function(compile_resource_file)
    execute_process(
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
        COMMAND ${GLIB_COMPILE_RESOURCES}
                --target=leetide-gui.gresource.c
                ${CMAKE_SOURCE_DIR}/leetide-gui.gresource.xml 
                --generate-source --internal
    )

    execute_process(
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
        COMMAND ${GLIB_COMPILE_RESOURCES}
                --target=leetide-gui.gresource.h
                ${CMAKE_SOURCE_DIR}/leetide-gui.gresource.xml 
                --generate-header --internal
    )
endfunction()


function(compile_adwaita_resource_file)
    execute_process(
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
        COMMAND ${GLIB_COMPILE_RESOURCES}
                --target=adwaita.gresource.c
                ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adwaita.gresource.xml 
                --generate-source --internal
    )

    execute_process(
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
        COMMAND ${GLIB_COMPILE_RESOURCES}
                --target=adwaita.gresource.h
                ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adwaita.gresource.xml 
                --generate-header --internal
    )
endfunction()


compile_resource_file()
compile_adwaita_resource_file()