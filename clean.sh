#! /usr/bin/bash

clean() {
    rm -rf  $1/CMakeFiles \
            $1/cmake_install.cmake \
            $1/CMakeCache.txt \
            $1/Makefile \
            $1/libleetide_ext_gui*.a \
            $1/libleetide_ext_gui*.so \
            .ninja_deps .ninja_log build.ninja \
            $1/build \
            *.gresource.c \
            *.gresource.h
}

clean .
clean 3rd/lvgl
clean 3rd/esp_freetype
clean 3rd/freetype
clean bindings/xml-binding