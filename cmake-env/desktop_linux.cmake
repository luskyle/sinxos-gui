
set(OUT_LIB_NAME ${LEETIDE_GUI_NAME}_desktop_linux_gtk)

include(${CMAKE_SOURCE_DIR}/cmake-env/compile_gresource.cmake)


file(GLOB_RECURSE SOURCES
    ${CMAKE_SOURCE_DIR}/leetide-gui.gresource.c
    ${CMAKE_SOURCE_DIR}/leetide-gui-main.c
    ${CMAKE_SOURCE_DIR}/basic/*.c
    ${CMAKE_SOURCE_DIR}/animation/*.c
    ${CMAKE_SOURCE_DIR}/colors/*.c
    ${CMAKE_SOURCE_DIR}/controls/*.c
    ${CMAKE_SOURCE_DIR}/events/*.c
    ${CMAKE_SOURCE_DIR}/fonts/*.c
    ${CMAKE_SOURCE_DIR}/icons/*.c
    ${CMAKE_SOURCE_DIR}/styles/*.c
    ${CMAKE_SOURCE_DIR}/window/*.c
    ${CMAKE_SOURCE_DIR}/bindings/*.c
)

# 去除 adw 源码
file(GLOB_RECURSE ADW_SOURCES
    ${CMAKE_SOURCE_DIR}/controls/adw/*.c
)

list(REMOVE_ITEM SOURCES ${ADW_SOURCES})

include(${CMAKE_SOURCE_DIR}/cmake-env/compile_adw.cmake)

if(CONFIG_BUILD_SHARED)
    add_library(${OUT_LIB_NAME} SHARED ${SOURCES})
    # add_compile_definitions(-fpic -shared)
    message(${YELLOW} "编译目标为 shared" ${RESET})
elseif(CONFIG_BUILD_STATIC)
    add_library(${OUT_LIB_NAME} STATIC ${SOURCES})
    message(${YELLOW} "编译目标为 static" ${RESET})
endif()

# set_property(TARGET ${OUT_LIB_NAME} APPEND PROPERTY CONFIG_CONFIG_LV_COLOR_DEPTH 1)
# get_property(val TARGET ${OUT_LIB_NAME} PROPERTY CONFIG_CONFIG_LV_COLOR_DEPTH)
# if(val STREQUAL 1)
#     message(ddd)
# endif()

target_include_directories(${OUT_LIB_NAME} SYSTEM PUBLIC
                            ${CMAKE_SOURCE_DIR}
                            ${CMAKE_SOURCE_DIR}/3rd
                            /usr/local/leetide/include/gtk-4.0
                            /usr/local/leetide/include/glib-2.0
                            /usr/local/leetide/lib/x86_64-linux-gnu/glib-2.0/include

                            /usr/local/leetide/include/cairo
                            /usr/local/leetide/include/pango-1.0
                            /usr/local/leetide/include/gdk-pixbuf-2.0
                            /usr/local/leetide/include/graphene-1.0
                            /usr/local/leetide/lib/x86_64-linux-gnu/graphene-1.0/include
                            
                            /usr/include/harfbuzz
                            /usr/include/fribidi
                            )

find_library(GTK4 NAMES libgtk-4.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GTK4} ${RESET})

find_library(GLIB2 NAMES libglib-2.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GLIB2} ${RESET})

find_library(GIO2 NAMES libgio-2.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GIO2} ${RESET})

find_library(GOBJECT2 NAMES libgobject-2.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GOBJECT2} ${RESET})

find_library(CAIRO NAMES libcairo.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} ${CAIRO} ${RESET})

find_library(CAIRO_GOBJECT NAMES libcairo-gobject.so PATHS /usr/local/leetide/lib NO_DEFAULT_PATH)
message(${GREEN} ${CAIRO_GOBJECT} ${RESET})

find_library(PANGO NAMES libpango-1.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${PANGO} ${RESET})

find_library(PANGO_CAIRO NAMES libpangocairo-1.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${PANGO_CAIRO} ${RESET})

find_library(GDK_PIXBUF NAMES libgdk_pixbuf-2.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GDK_PIXBUF} ${RESET})

find_library(GRAPHENE NAMES libgraphene-1.0.so PATHS /usr/local/leetide/lib/x86_64-linux-gnu NO_DEFAULT_PATH)
message(${GREEN} ${GRAPHENE} ${RESET})

find_package(PkgConfig REQUIRED)

pkg_check_modules(HARFBUZZ REQUIRED harfbuzz)
message(${GREEN} HARFBUZZ_LIBRARIES=${HARFBUZZ_LIBRARIES} ${RESET})

pkg_check_modules(FRIBIDI REQUIRED fribidi)
message(${GREEN} FRIBIDI_LIBRARIES=${FRIBIDI_LIBRARIES} ${RESET})

# find_package(PkgConfig REQUIRED)
# pkg_check_modules(GTK4 REQUIRED gtk4>=4.12.5)
# message(${GREEN} GTK4_LIBRARIES=${GTK4_LIBRARIES} ${RESET})

# pkg_check_modules(CAIRO REQUIRED cairo)
# message(${GREEN} CAIRO_LIBRARIES=${CAIRO_LIBRARIES} ${RESET})

# pkg_check_modules(PANGO REQUIRED pango)
# message(${GREEN} PANGO_LIBRARIES=${PANGO_LIBRARIES} ${RESET})

# pkg_check_modules(GDK_PIXBUF REQUIRED gdk-pixbuf-2.0)
# message(${GREEN} GDK_PIXBUF_LIBRARIES=${GDK_PIXBUF_LIBRARIES} ${RESET})

# pkg_check_modules(GRAPHENE REQUIRED graphene-1.0)
# message(${GREEN} GRAPHENE_LIBRARIES=${GRAPHENE_LIBRARIES} ${RESET})


find_library(libm_LIBRARY NAMES libm.so PATHS /lib/x86_64-linux-gnu/)
message(${GREEN} libm_LIBRARY=${libm_LIBRARY} ${RESET})

# find_library(libglib2747_LIBRARY NAMES libglib-2.0.so PATHS /usr/local/lib/x86_64-linux-gnu/)
# message(${GREEN} ${libm_LIBRARY} ${RESET})

# pkg_check_modules(GLIB REQUIRED glib-2.0>=2.74.7)
# message(${GREEN} GLIB_LIBRARIES=${GLIB_LIBRARIES} ${RESET})

# pkg_check_modules(GIO REQUIRED gio-2.0>=2.74.7)
# message(${GREEN} GIO_LIBRARIES=${GIO_LIBRARIES} ${RESET})

# pkg_check_modules(GMODULE REQUIRED gmodule-2.0>=2.74.7)
# message(${GREEN} GMODULE_LIBRARIES=${GMODULE_LIBRARIES} ${RESET})

# pkg_check_modules(GTHREAD REQUIRED gthread-2.0>=2.74.7)
# message(${GREEN} GTHREAD_LIBRARIES=${GTHREAD_LIBRARIES} ${RESET})

target_link_libraries(${OUT_LIB_NAME}
                        ${GTK4}
                        ${GLIB2}
                        ${GIO2}
                        ${GOBJECT2}
                        ${CAIRO}
                        ${CAIRO_GOBJECT}
                        ${PANGO}
                        ${PANGO_CAIRO}
                        ${GDK_PIXBUF}
                        ${GRAPHENE}

                        ${HARFBUZZ_LIBRARIES}
                        ${FRIBIDI_LIBRARIES}

                        # ${CAIRO_LIBRARIES}
                        # ${PANGO_LIBRARIES}
                        # ${HARFBUZZ_LIBRARIES}
                        # ${GDK_PIXBUF_LIBRARIES}
                        # ${GRAPHENE_LIBRARIES}
                        # ${FRIBIDI_LIBRARIES}
                        ${libm_LIBRARY}
                        # ${GLIB_LIBRARIES}
                        # ${GIO_LIBRARIES}
                        # ${GMODULE_LIBRARIES}
                        # ${GTHREAD_LIBRARIES}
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