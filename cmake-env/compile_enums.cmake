
find_program(GLIB_MKEMUNS NAMES glib-mkenums REQUIRED)
message(${GREEN} GLIB_MKEMUNS=${GLIB_MKEMUNS} ${RESET})


execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
    COMMAND ${GLIB_MKEMUNS}
        --template=adw-enums.h.in
        --output=adw-enums.h
        adw-accent-color.h
        adw-alert-dialog.h
        adw-animation.h
        adw-banner.h
        adw-breakpoint.h
        adw-dialog.h
        adw-flap.h
        adw-fold-threshold-policy.h
        adw-easing.h
        adw-header-bar.h
        adw-leaflet.h
        adw-length-unit.h
        adw-navigation-direction.h
        adw-style-manager.h
        adw-squeezer.h
        adw-tab-view.h
        adw-toast.h
        adw-toolbar-view.h
        adw-view-switcher.h
)

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
    COMMAND ${GLIB_MKEMUNS}
        --template=adw-enums.c.in
        --output=adw-enums.c
        adw-accent-color.h
        adw-alert-dialog.h
        adw-animation.h
        adw-banner.h
        adw-breakpoint.h
        adw-dialog.h
        adw-flap.h
        adw-fold-threshold-policy.h
        adw-easing.h
        adw-header-bar.h
        adw-leaflet.h
        adw-length-unit.h
        adw-navigation-direction.h
        adw-style-manager.h
        adw-squeezer.h
        adw-tab-view.h
        adw-toast.h
        adw-toolbar-view.h
        adw-view-switcher.h
)

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
    COMMAND ${GLIB_MKEMUNS}
        --template=adw-enums-private.h.in
        --output=adw-enums-private.h
        adw-settings-private.h
)

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
    COMMAND ${GLIB_MKEMUNS}
        --template=adw-enums-private.c.in
        --output=adw-enums-private.c
        adw-settings-private.h
)