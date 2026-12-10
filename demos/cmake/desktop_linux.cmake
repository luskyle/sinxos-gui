target_include_directories(${EXE_NAME} SYSTEM PUBLIC
                            ${CMAKE_CURRENT_SOURCE_DIR}/../
                            # ${CMAKE_SOURCE_DIR}/../3rd
                            /usr/include/cairo
                            /usr/include/pango-1.0
                            /usr/include/harfbuzz
                            /usr/include/gdk-pixbuf-2.0
                            /usr/include/graphene-1.0
                            /usr/lib/x86_64-linux-gnu/graphene-1.0/include
                            /usr/local/lib/x86_64-linux-gnu/glib-2.0/include
                            /usr/local/include/glib-2.0
                            /usr/local/include/gtk-4.0)

find_package(PkgConfig REQUIRED)

pkg_check_modules(FRIBIDI REQUIRED fribidi)
message(${GREEN} FRIBIDI_LIBRARIES=${FRIBIDI_LIBRARIES} ${RESET})

# find_library(LEETIDE_GUI NAMES libleetide_ext_gui_desktop_linux_gtk.so PATHS /usr/lib/leetide/leetide-ext-gui)
# message(LEETIDE_GUI=${LEETIDE_GUI})

find_library(LEETIDE_GUI NAMES libleetide_ext_gui_desktop_linux_gtk.so PATHS ${CMAKE_CURRENT_SOURCE_DIR}/../)
message(${GREEN} LEETIDE_GUI=${LEETIDE_GUI} ${RESET})

find_library(GTK4 NAMES libgtk-4.so PATHS /usr/local/lib/x86_64-linux-gnu/)
message(${GREEN} GTK4=${GTK4} ${RESET})

find_library(GLIB NAMES libglib-2.0.so PATHS /usr/local/lib/x86_64-linux-gnu/)
message(${GREEN} GLIB=${GLIB} ${RESET})

find_library(GOBJECT NAMES libgobject-2.0.so PATHS /usr/local/lib/x86_64-linux-gnu/)
message(${GREEN} GOBJECT=${GOBJECT} ${RESET})


target_link_libraries(${EXE_NAME} 
                        ${GTK4}
                        ${GLIB}
                        ${GOBJECT}
                        ${LEETIDE_GUI}
)
