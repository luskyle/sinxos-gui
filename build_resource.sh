#!/bin/bash

build_resource() {
    glib-compile-resources \
        --target=leetide-gui.gresource.c \
        leetide-gui.gresource.xml   \
        --generate-source --internal
    
    glib-compile-resources \
        --target=leetide-gui.gresource.h \
        leetide-gui.gresource.xml   \
        --generate-header --internal
}

cd controls/adw
sh build_resource.sh

cd ../../
build_resource

ninja