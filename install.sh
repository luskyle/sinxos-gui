#! /usr/bin/bash


name="leetide-ext-gui"

root_lib_path="/usr/lib/leetide"
root_include_path="/usr/include/leetide"


gui_lib_path=${root_lib_path}/${name}
gui_include_path=${root_include_path}/${name}
gui_resource_path=${root_lib_path}/${name}/res

gui_resource_font_path=${gui_resource_path}/fonts
gui_resource_css_path=${gui_resource_path}/css
gui_resource_layout_path=${gui_resource_path}/layout


uninstall(){
    rm -rf ${gui_lib_path}
    rm -rf ${gui_include_path}
    rm -rf ${gui_resource_font_path}
    rm -rf ${gui_resource_css_path}
}


make_dir(){
    if [ ! -d $1 ]; then
        mkdir $1
    fi
}

make_directories() {
    make_dir ${gui_lib_path}
    make_dir ${gui_include_path}
    make_dir ${gui_resource_path}
    make_dir ${gui_resource_font_path}
    # make_dir ${gui_resource_css_path}
    # make_dir ${gui_resource_layout_path}
}


copy_lib(){
    if [ ! -f $1 ]; then
        echo "target file $1 is not exists"
        return
    fi

    cp $1 ${gui_lib_path}
}

copy_libraries(){
    copy_lib libleetide_ext_gui_desktop_linux_gtk.so
    copy_lib libleetide_ext_gui_desktop_linux_lvgl.a
}

copy_font(){
    if [ ! -f $1 ]; then
        echo "target file $1 is not exists"
        return
    fi

    cp $1 ${gui_resource_font_path}
}

copy_fonts(){
    copy_font fonts/arial.ttf
    copy_font fonts/arial-bold.ttf
    copy_font fonts/arial-italic.ttf
    copy_font fonts/arial-bold-italic.ttf
    copy_font fonts/msyh.ttf
    copy_font fonts/msyh-bold.ttf
    copy_font fonts/pingfang.ttf
}

copy_css_file(){
    if [ ! -f $1 ]; then
        echo "target file $1 is not exists"
        return
    fi

    cp $1 ${gui_resource_css_path}
}

copy_css_files(){
    copy_css_file styles/css/button.css
    copy_css_file styles/css/css-reset.css
    copy_css_file styles/css/image-card.css
    copy_css_file styles/css/scrollbar.css
    copy_css_file styles/css/text-card.css
}


copy_layout_file(){
    if [ ! -f $1 ]; then
        echo "target file $1 is not exists"
        return
    fi

    cp $1 ${gui_resource_layout_path}
}


copy_layout_files(){
    # copy_layout_file window/leetide-gui.gresources.xml
    copy_layout_file window/window.ui
}

copy_adw(){
    cp -r controls/adw/po ${gui_lib_path}
    # cp controls/adw/Adw-1.gir ${gui_lib_path}
    # cp controls/adw/Adw-1.typelib ${gui_lib_path}
}


uninstall
make_directories
copy_libraries
copy_fonts
# copy_css_files
# copy_layout_files
copy_adw