# README

Freetype 在 apinux 项目中，起到加载 lvgl 字体的作用。

由于 lvgl 通过 ttf 文件生成 c 字体文件的方式，是截取指定范围的字形，然后转换成对应 c 语言数组。就会出现某些字符未能加载出来的问题，而且生成的 c 语言文件特别大（好几M)。这降低了编译速度。也会导致生成的库体积过大。

在这种情况下，就需要能够直接加载外部字体文件。因此，需要集成 Freetype 库。

根据 lvgl 集成 freetype 库的项目 [lv_lib_freetype](https://github.com/lvgl/lv_lib_freetype) 所述，

需要如此操作该项目

# Add FreeType to your project

* Add include path: /usr/include/freetype2 (for GCC: -I/usr/include/freetype2 -L/usr/local/lib)
* Add library: freetype (for GCC: -L/usr/local/lib -lfreetype)

# INSTALL

```
meson . _b --prefix=/usr/local/leetide
ninja -C _b
ninja -C _b install
```
