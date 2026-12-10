#!/bin/bash

build_resource() {
    glib-compile-resources \
        --target=adwaita.gresource.c \
        adwaita.gresource.xml   \
        --generate-source --internal
    
    glib-compile-resources \
        --target=adwaita.gresource.h \
        adwaita.gresource.xml   \
        --generate-header --internal
}

build_resource