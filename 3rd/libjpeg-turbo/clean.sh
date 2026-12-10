#! /bin/bash

find -name "CMakeFiles" | xargs rm -rf
find -name "cmake_install.cmake" | xargs rm -rf

rm -rf  .ninja_deps \
        .ninja_log \
        build.ninja \
        cjpeg \
        cjpeg-static \
        pkgscripts \
        cmake_uninstall.cmake \
        CMakeCache.txt \
        croptest \
        CTestTestfile.cmake \
        djpeg \
        djpeg-static \
        doxygen.config \
        example \
        example-static \
        install_manifest.txt \
        jconfig.h \
        jconfigint.h \
        jcstest \
        jpegtran \
        jpegtran-static \
        jversion.h \
        *.a \
        *.so \
        *.so.* \
        *.map \
        rdjpgcom \
        strtest \
        tjbench \
        tjbench-static \
        tjbenchtest \
        tjexample \
        tjexampletest \
        tjunittest \
        tjunittest-static \
        wrjpgcom