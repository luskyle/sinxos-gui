# 编译安装 gtk 4.12.5

## 环境依赖

你必须先装这些包，才能开始 gtk 4.12.5 的编译。

```
apt install libxml2-dev
apt-get install gstreamer-player-1.0
apt install libgstreamer-plugins-bad1.0-dev
```

## 编译安装

官网下载 [gtk4.12.5](https://download.gnome.org/sources/gtk/)

如果你事先编译过 glib，那么官网的包会报错误。根据官网 issue 解答，需要调整 gtk 项目 meson 配置

**问题1**

[Alway see this error: &#39;glib:default&#39; is already set as default. is_default can be set to true only once](https://gitlab.gnome.org/GNOME/gtk/-/issues/5938)

**问题2**

[meson.build error when calling pkgconfig.generate()](https://gitlab.gnome.org/GNOME/gtk/-/issues/6147)

问题1 对应项目 testsuite 目录的 meson.build。找到 48 行-53 行的 add_test_setup，注释掉它。

问题2 对应项目 根目录的 meson.build。找到 852 行的 foreach backend。

将

```
foreach backend: enabled_backends
  pkg = 'gtk4-@0@'.format(backend)
  pkg_config.generate(
    filebase: pkg,
    unescaped_variables: common_pc_variables,
    name: 'GTK',
    description: 'GTK Graphical UI Library',
    requires: ['gtk4', get_variable('@0@_public_deps'.format(backend), [])],
  )
  meson.override_dependency(pkg, libgtk_dep)
endforeach
```

改为

```
foreach backend: enabled_backends
  pkg = 'gtk4-@0@'.format(backend)
  public_deps = '@0@_public_deps'.format(backend)
  pkg_config.generate(
    filebase: pkg,
    unescaped_variables: common_pc_variables,
    name: 'GTK',
    description: 'GTK Graphical UI Library',
    #requires: ['gtk4', get_variable('@0@_public_deps'.format(backend), [])],
    requires: ['gtk4', is_variable(public_deps) ? public_deps : []],
  )
  meson.override_dependency(pkg, libgtk_dep)
endforeach
```

之后编译安装即可

```
meson . _b --prefix=/usr/local/leetide
ninja -C _b
sudo ninja -C _b install
```
