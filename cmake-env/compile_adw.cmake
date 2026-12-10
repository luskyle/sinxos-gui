
message("======================编译 libadwaita 代码==========================")

include(${CMAKE_CURRENT_SOURCE_DIR}/cmake-env/compile_enums.cmake)
include(${CMAKE_CURRENT_SOURCE_DIR}/cmake-env/compile_list_object.cmake)

message(CMAKE_CURRENT_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR})


# file(GLOB_RECURSE ADW_HEADERS
#     ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/*.h
# )

file(GLOB ADW_HEADERS
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-about-dialog.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-about-window.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-accent-color.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-action-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-alert-dialog.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-animation.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-animation-target.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-animation-util.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-application.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-application-window.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-avatar.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-banner.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-bin.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-bottom-sheet.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-breakpoint.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-breakpoint-bin.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-button-content.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-button-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-carousel.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-carousel-indicator-dots.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-carousel-indicator-lines.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-clamp.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-clamp-layout.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-clamp-scrollable.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-combo-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-dialog.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-easing.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-entry-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-enum-list-model.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-expander-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-flap.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-fold-threshold-policy.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-header-bar.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-layout.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-layout-slot.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-leaflet.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-length-unit.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-main.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-message-dialog.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-multi-layout-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-navigation-direction.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-navigation-split-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-navigation-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-overlay-split-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-password-entry-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-preferences-dialog.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-preferences-group.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-preferences-page.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-preferences-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-preferences-window.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-spin-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-split-button.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-spring-animation.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-spring-params.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-squeezer.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-status-page.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-style-manager.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-swipe-tracker.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-swipeable.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-switch-row.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-tab-bar.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-tab-button.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-tab-overview.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-tab-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-timed-animation.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-toast.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-toast-overlay.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-toolbar-view.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-view-stack.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-view-switcher.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-view-switcher-bar.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-view-switcher-title.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-window.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-window-title.h

    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-version.h
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-enums.h
)


find_program(PYTHON3 NAMES python3 REQUIRED)
message(${GREEN} PYTHON3=${PYTHON3} ${RESET})

execute_process(
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw
    OUTPUT_FILE ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-public-types.c
    COMMAND ${PYTHON3}
            ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-public-types-gen.py
            ${ADW_HEADERS}
)


file(GLOB_RECURSE ADW_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/*.c
    # ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-public-types.c
)

file(GLOB_RECURSE ADW_REMOVE_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-settings-impl-macos.c
    ${CMAKE_CURRENT_SOURCE_DIR}/controls/adw/adw-settings-impl-win32.c
)

list(APPEND SOURCES ${ADW_SOURCES})
list(REMOVE_ITEM SOURCES ${ADW_REMOVE_SOURCES})