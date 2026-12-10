#! /usr/bin/bash

build_sdl2(){
    cd SDL2

    sh clean.sh
    ./configure
    make
    sudo make install
    cd ../
}

build_freetype2(){
    cd freetype

    sh clean.sh
    meson . _b --prefix=/usr/local/leetide
    ninja -C _b
    sudo ninja -C _b install
    cd ../
}

build_zlib(){
    cd zlib

    sh clean.sh
    sh configure
    make
    sudo make install
    cd ../
}

build_ffmpeg(){
    cd ffmpeg

    sh clean.sh
    ./configure --disable-all --disable-autodetect --disable-podpages \
        --disable-asm --enable-avcodec --enable-avformat --enable-decoders \
        --enable-encoders --enable-demuxers --enable-parsers --enable-protocol='file' \
        --enable-swscale --enable-zlib --disable-static --enable-shared --enable-small
    make
    sudo make install
    cd ../
}

build_libpng(){
    cd libpng

    sh clean.sh
    ./configure
    make
    sudo make install
    cd ../
}

build_libjpeg_turbo(){
    cd libjpeg-turbo

    sh clean.sh
    cmake -G Ninja . -DCMAKE_INSTALL_PREFIX=/usr/local/leetide
    ninja
    sudo ninja install
    cd ../
}

build_rlottie(){
    cd rlottie

    sh clean.sh
    cmake -G Ninja .
    ninja -j 2
    sudo ninja install
    cd ../
}

build_3rd() {
    if [ -d "/usr/local/leetide" ]; then
        echo "\"/usr/local/leetide\" exists"
        sudo rm -rf /usr/local/leetide
    fi

    cd 3rd

    build_sdl2
    build_freetype2
    build_zlib
    build_ffmpeg
    build_libpng
    build_libjpeg_turbo
    build_rlottie

    cd ../
}


while true;do

read -p "Do you want to build/rebuild 3rd libraries? (y/n) " yn

case $yn in 
	[yY] ) 
        echo build 3rd libraries...;
        build_3rd;
		break;;
	[nN] )
		break;;
	* ) echo invalid input;;
esac

done


build_gui(){
    if [ -d "/usr/local/leetide" ]; then
        echo "\"/usr/local/leetide\" exists"
        sudo rm -rf /usr/local/leetide/include/gui
        sudo rm -rf /usr/local/leetide/lib/libleetide_ext_gui*.so
        sudo rm -rf /usr/local/leetide/lib/libleetide_ext_gui*.so.*
    fi

    sh clean.sh

    cmake -G Ninja . -D__linux__=1 -DCONFIG_BUILD_SHARED=1
    ninja
    sudo ninja install
}

build_gui