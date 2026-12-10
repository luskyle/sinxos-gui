function delete_file{
    param(
        $file
    )

    if([System.IO.File]::Exists($file)) {
        Remove-Item $file
    }
}

function delete_path{
    param(
        $path
    )

    if([System.IO.Directory]::Exists($path)) {
        Remove-Item -Path $path -Recurse
    }
}

delete_file "cmake_uninstall.cmake"
delete_file "CTestTestfile.cmake"
delete_file "CMakeCache.txt"
delete_file "croptest"
delete_file "installer.nsi"
delete_file "jconfig.h"
delete_file "jconfigint.h"
delete_file "jversion.h"
delete_file "libjpeg-turbo.sln"
delete_file "tjbenchtest"
delete_file "tjexampletest"

Remove-Item * -Recurse -Include "*.vcxproj"
Remove-Item * -Recurse -Include "*.vcxproj.filters"
Remove-Item * -Recurse -Include "CMakeFiles"
Remove-Item * -Recurse -Include "cmake_install.cmake"
Remove-Item * -Recurse -Include "*.dir"
Remove-Item .\win -Recurse -Include "*.rc"
Remove-Item .\win -Recurse -Include "*.cmake"

delete_path "pkgscripts"
delete_path "x64"