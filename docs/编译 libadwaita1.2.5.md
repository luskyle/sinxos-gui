# 编译 libadwaita 1.2.5

为增强呈现效果，leetide-gui 使用了 libadwaita-1.2.5 项目源码。

### 为什么不使用更高版本的 adw 库？

这是由于开发环境限制。

- ubuntu 版本是 22.04.4 LTS，系统预装了较低版本的 gtk、glib
- ubuntu jammy 源中的库比较旧。这是因为国内镜像源旧导致的。
- 国内镜像的 apt 源中 `libgtk-4-1` 最高版本是 4.6.9, `libglib2.0-0` 最高版本是 2.72.4
- 编译更高版本的 adw 库，需要 glib 版本 `>= 2.76.0`
- 编译更高版本的 glib 需要替换系统中一系列依赖，实际编译时会因为各种限制而导致无法编译成功
- 直接安装更高版本的 glib 需要安装替换系统中一系列依赖，手动安装对应 deb 包，系统会禁止替换它们
- 各种较新的 linux 安装包可以从 [pkgs.org](https://pkgs.org/) 手动下载

### 编译

- 下载 [libadwaita](https://gitlab.gnome.org/GNOME/libadwaita)
- 使用 meson 编译
