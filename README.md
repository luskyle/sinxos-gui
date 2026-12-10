# leetide-ext-gui

立潮框架，界面扩展。提供界面呈现接口，用于解决各端界面呈现问题。

- [ ] **布局**，提供多种布局方式。
- [X] **控件**，提供多种控件。
- [ ] **样式**，提供多种样式。
- [ ] **动画**，提供多种动画效果。
- [ ] **字体**，提供多种字体，包括二维码。
- [ ] **属性**，封装多种属性。
- [ ] **屏幕**，界面能够呈现在 LCD、OLED 屏幕上。
- [ ] **图片**，能够呈现多种格式的图片。
- [ ] **视频**，能够呈现视频。
- [ ] **音频**，能够呈现音频。
- [ ] **图表**，提供基本的图表呈现功能。

## 支持布局文件

```xml
<?xml version="1.0" encoding="UTF-8" ?>
<app target="watch" />

<window name="window" width="400" height="600" title="Watch UI">
    <image scale="1.8" width="400" height="600" src="images/cat-raining.gif" />

    <text x="80" y="100" text="11:20" color="255,255,255" fontsize="100" />
    <text x="130" y="250" text="2024 / 11 / 20" color="255,255,255" fontsize="20" />
    <text x="180" y="300" text="星期三" color="255,255,255" fontsize="20" />

    <image width="25" height="25" scale="0.15" x="70" y="500" src="images/alarm.png" />
    <button name="btn_call" width="200" height="50" x="120" y="490" text="紧急呼叫" style="danger" level="2" />
</window>
```

![1732093755883](images/1732093755883.png)

## 编译项目

leetide-gui 支持为下述应用场景编译静态库/动态库。

* [X] linux 桌面
* [ ] windows 桌面
* [ ] 手机
* [X] 嵌入式
* [X] 手表

### Linux 桌面应用

leetide-gui 使用 gtk4 构建非嵌入式 UI。在编译 leetide-gui 项目的过程中，可能会出现如下编译错误。

`fatal error: graphene-config.h: 没有那个文件或目录`

修改 `desktop_linux.cmake` 中 `graphene-config.h` 的搜索路径。默认搜索路径为 `/usr/lib/x86_64-linux-gnu/graphene-1.0/include`。

**从 apt 源安装 gtk4**

```
sudo apt-get install libgtk-4-1 libgtk-4-dev gtk-4-examples
```

从 apt 源安装后，除了安装 gtk4.6.9 外，可同时安装 gtk 基础库依赖。如 cairo，pango 等。这些库版本满足 leetide 所需 gtk 4.12.5 的使用需要。

然后需要根据源码安装 gtk4，源码请使用 👉 [gtk-4.12.5](https://download.gnome.org/sources/gtk/4.12/)

安装方法请参考👉[编译安装 gtk](docs/编译安装 gtk.md)

**编译安装 glib**

如果你的系统 glib 版本小于 2.72，则需要重新编译安装 glib 👉 [编译安装glib](./docs/编译安装 glib.md)

**编译此项目**

* 图形化配置项目 `mconf kconfig.single`, 选择 desktop for linux
* 编译 `sh build.sh`

编译成功后将产出 `libleetide-ext-gui-desktop-linux-gtk.a`

mconf 使用请参考项目 👉 [mconf](http://10.251.132.144:15001/leetide/menuconfig)

### 手表

leetide-gui 通过改造后的 lvgl 构建手表 UI。

**编译此项目**

* mconf 图形化配置项目
* 编译 `sh build.sh`

**编译 demo**

- cd main
- sh build.sh

## 调试项目

leetide-gui 默认提供了 `Debug leetide-gui demo` 的 vscode 配置。你可以在 vscode 中 `F5` 启动调试。
