
function build_libpng {
    Set-Location "libpng"

    .\clean.ps1
    cmake .
    MSBuild.exe .\ALL_BUILD.vcxproj -p:Configuration=Release -t:Rebuild
    Set-Location ../
}

function build_libjpeg_turbo {
    Set-Location "libjpeg-turbo"
    
    .\clean.ps1
    cmake .
    MSBuild.exe .\ALL_BUILD.vcxproj -p:Configuration=Release -t:Rebuild
    Set-Location ../
}

function build_rlottie {
    Set-Location "rlottie"
    
    .\clean.ps1
    cmake .
    MSBuild.exe .\ALL_BUILD.vcxproj -p:Configuration=Release -t:Rebuild
    Set-Location ../
}

function build_zlib {
    Set-Location "zlib"

    cmake .
    MSBuild.exe .\ALL_BUILD.vcxproj -p:Configuration=Release -t:Rebuild
    Set-Location ../
}

function build_3rd {
    Set-Location "3rd"
    build_zlib
    build_libpng
    build_libjpeg_turbo
    build_rlottie

    Set-Location ../
}


function recopy_path {
    param(
        $src_path,
        $dest_path,
        $filter
    )

    if ([System.IO.Directory]::Exists($dest_path)) {
        Remove-Item -Path $dest_path -Recurse
    }
    Copy-Item -Path $src_path -Filter $filter -Recurse -Destination $dest_path
}

function create_path {
    param (
        $dest_path
    )
    
    if ([System.IO.Directory]::Exists($dest_path)) {
        Remove-Item -Path $dest_path -Recurse
    }
    New-Item -Path $dest_path -ItemType "directory" -Force
}

function delete_path {
    param (
        $dest_path
    )

    if ([System.IO.Directory]::Exists($dest_path)) {
        Remove-Item -Path $dest_path -Recurse
    }
}

function delete_file {
    param (
        $dest_file
    )

    if ([System.IO.Directory]::Exists($dest_file)) {
        Remove-Item $dest_file -Recurse
    }
}


$windows_install_x86 = "C:/Program Files (x86)"

function install_3rd {
    # $sdl_include_hs = Get-ChildItem -Path .\3rd\SDL2\release\include\ -Filter *.h | Select-Object -ExpandProperty FullName

    Write-Host "install sdl2..."
    
    recopy_path -src_path .\3rd\SDL2\release\include\ `
                -filter *.h `
                -dest_path ($windows_install_x86 + "/leetide/include/SDL2")
    
    recopy_path -src_path .\3rd\SDL2\release\lib\x64\ `
                -dest_path ($windows_install_x86 + "/leetide/lib/SDL2/x64")

    recopy_path -src_path .\3rd\SDL2\release\lib\x86\ `
                -dest_path ($windows_install_x86 + "/leetide/lib/SDL2/x86")
    
    Write-Host "install freetype2..."

    recopy_path -src_path .\3rd\freetype\release\include\freetype `
                -dest_path ($windows_install_x86 + "/leetide/include/freetype2/freetype")
    
    Copy-Item .\3rd\freetype\release\include\ft2build.h `
                -Destination ($windows_install_x86 + "/leetide/include/freetype2")

    recopy_path -src_path .\3rd\freetype\release\dll\x64\ `
                -dest_path ($windows_install_x86 + "/leetide/lib/freetype2/x64")

    recopy_path -src_path .\3rd\freetype\release\dll\x86\ `
                -dest_path ($windows_install_x86 + "/leetide/lib/freetype2/x86")

    Write-Host "install zlib..."

    create_path -dest_path ($windows_install_x86 + "/leetide/lib/zlib/x64")
    create_path -dest_path ($windows_install_x86 + "/leetide/include/zlib")

    Copy-Item .\3rd\zlib\Release\zlib.dll `
                -Destination ($windows_install_x86 + "/leetide/lib/zlib/x64")

    Copy-Item .\3rd\zlib\Release\zlib.lib `
                -Destination ($windows_install_x86 + "/leetide/lib/zlib/x64")

    Copy-Item .\3rd\zlib\Release\zlibstatic.lib `
                -Destination ($windows_install_x86 + "/leetide/lib/zlib/x64")

    Copy-Item .\3rd\zlib\zlib.h `
                -Destination ($windows_install_x86 + "/leetide/include/zlib")
    
    Copy-Item .\3rd\zlib\zconf.h `
                -Destination ($windows_install_x86 + "/leetide/include/zlib")
    
    Write-Host "install ffmpeg..."

    recopy_path -src_path .\3rd\ffmpeg\bin\bin `
                -dest_path ($windows_install_x86 + "/leetide/lib/ffmpeg")
    
    Copy-Item -Path .\3rd\ffmpeg\bin\lib\* -Recurse `
            -Destination ($windows_install_x86 + "/leetide/lib/ffmpeg")
    
    recopy_path -src_path .\3rd\ffmpeg\bin\include -Recurse `
                -dest_path ($windows_install_x86 + "/leetide/include/ffmpeg")

    Write-Host "install libpng..."

    create_path -dest_path ($windows_install_x86 + "/leetide/include/libpng16")
    create_path -dest_path ($windows_install_x86 + "/leetide/lib/libpng16")

    Copy-Item .\3rd\libpng\png.h `
        -Destination ($windows_install_x86 + "/leetide/include/libpng16")

    Copy-Item .\3rd\libpng\pngconf.h `
        -Destination ($windows_install_x86 + "/leetide/include/libpng16")

    Copy-Item .\3rd\libpng\pnglibconf.h `
        -Destination ($windows_install_x86 + "/leetide/include/libpng16")

    Copy-Item .\3rd\libpng\zlib.h `
        -Destination ($windows_install_x86 + "/leetide/include/libpng16")

    Copy-Item .\3rd\libpng\zconf.h `
        -Destination ($windows_install_x86 + "/leetide/include/libpng16")

    Copy-Item .\3rd\libpng\Release\* `
        -Destination ($windows_install_x86 + "/leetide/lib/libpng16")
    
    Write-Host "install libjpeg..."

    create_path -dest_path ($windows_install_x86 + "/leetide/include/libjpeg")
    create_path -dest_path ($windows_install_x86 + "/leetide/lib/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\release\* -Filter "*.exe" `
        -Destination ($windows_install_x86 + "/leetide/lib/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\release\* -Filter "*.dll" `
        -Destination ($windows_install_x86 + "/leetide/lib/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\release\* -Filter "*.lib" `
        -Destination ($windows_install_x86 + "/leetide/lib/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\jconfig.h `
        -Destination ($windows_install_x86 + "/leetide/include/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\jerror.h `
        -Destination ($windows_install_x86 + "/leetide/include/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\jmorecfg.h `
        -Destination ($windows_install_x86 + "/leetide/include/libjpeg")

    Copy-Item .\3rd\libjpeg-turbo\jpeglib.h `
        -Destination ($windows_install_x86 + "/leetide/include/libjpeg")

    Write-Host "install rlottie..."

    create_path -dest_path ($windows_install_x86 + "/leetide/include/rlottie")
    create_path -dest_path ($windows_install_x86 + "/leetide/lib/rlottie")

    Copy-Item .\3rd\rlottie\Release\* `
        -Destination ($windows_install_x86 + "/leetide/lib/rlottie")

    Copy-Item .\3rd\rlottie\inc\rlottie.h `
        -Destination ($windows_install_x86 + "/leetide/include/rlottie")
    
    Copy-Item .\3rd\rlottie\inc\rlottie_capi.h `
        -Destination ($windows_install_x86 + "/leetide/include/rlottie")

    Copy-Item .\3rd\rlottie\inc\rlottiecommon.h `
        -Destination ($windows_install_x86 + "/leetide/include/rlottie")
}

function build_gui {

    if ([System.IO.Directory]::Exists($windows_install_x86 + "/leetide")) {
        Write-Host ($windows_install_x86 + "/leetide exist")

        delete_path -dest_path ($windows_install_x86 + "/leetide/include/gui")
        delete_file -dest_file ($windows_install_x86 + "/leetide/lib/leetide_ext_gui_windows.lib")
        delete_file -dest_file ($windows_install_x86 + "/leetide/lib/leetide_ext_gui_windows.pdb")
    }

    .\clean.ps1
    cmake . -D__WIN32__=1 -DCONFIG_BUILD_STATIC=1
    MSBuild.exe INSTALL.vcxproj -t:Rebuild -p:Configuration=Debug
}


:loop while (1) {
    $yn = Read-Host -Prompt "Do you want to build/rebuild 3rd libraries? (y/n) "
    
    switch -regex ($yn) {
        "[y|Y]" {  
            Write-Host "build 3rd libraries..."
            build_3rd
            install_3rd
            break loop;
        }

        "[n|N]" {
            break loop;
        }

        "^*$" {
            Write-Host "invalid input"
        }
    }
}

build_gui