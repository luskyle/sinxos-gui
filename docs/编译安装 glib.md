# 手动编译安装 glib

leetide-gui 使用 gtk4 构建非嵌入式 UI。

如果你的系统 glib 版本小于 2.74.7，则需要重新编译安装 glib。因为低版本的 glib 缺少 `glibconfig.h`头文件。

glib 只能采用 meson 编译 glib，但是对 meson 的版本有最小要求。因此需要对 meson 进行更新安装。这里采用 meson 1.5.1，glib 2.74.7。

glib-2.74.7 下载地址：👉 https://download.gnome.org/sources/glib

编译安装的顺序是 `4->3->2->1`

## 1.编译安装 glib-2.74.7

装在默认位置 /usr/local 就行了。

```sh
meson . _build --prefix=/usr/local/leetide
ninja -C _build
sudo ninja -C _build install
```

如果遇到类似下述的错误

```shell
[203/996] Building translation po/sv/LC_MESSAGES/glib20-sv.mo
FAILED: po/sv/LC_MESSAGES/glib20.mo 
/usr/local/bin/msgfmt -o po/sv/LC_MESSAGES/glib20.mo ../po/sv.po
/usr/local/bin/msgfmt: error while loading shared libraries: libgettextsrc-0.22.5.so: cannot open shared object file: No such file or directory
[220/996] Compiling C object gio/libgio-2.0.so.0.7200.4.p/gunixconnection.c.o
ninja: build stopped: subcommand failed.
```

是因为没法处理 po 文件导致的，需要重新安装 `libgettextpo0`、`libgettextpo-dev`。

```shell
sudo apt-get install libgettextpo-dev libgettextpo0
```

## 2.安装 meson 1.5.1

```
sudo pip3 install meson==1.5.1
```

## 3.编译安装 libiconv-1.17

由于 meson 依赖 iconv() 方法，基本所有发行版 linux 默认都无此库。因此需要安装。

libiconv 下载地址：👉 http://www.gnu.org/software/libiconv/

```
sudo ./configure --prefix=/usr/include/iconv
sudo make
sudo make install
```

## 4.编译安装 gettext-0.22.5

根据 GNU 关于 libiconv 编译使用的建议，需要对 GNU gettext 项目进行编译重装。

gettext 下载地址：👉 https://www.gnu.org/software/gettext/

```
sudo ./configure --prefix=/usr/include/gettextsrc-0.22.5
sudo make
sudo make install
```

为什么是 `gettextsrc-0.22.5` 呢？因为 glib 项目默认链接的动态库名称是这个。不是这个，编译报错。当然你也可以调整名称为实际编译后的动态库名称。

# 以系统 glib2.0 为基础编译其它版本 glib

建议首先重装 glib2.0

```shell
sudo apt-get reinstall libglib2.0-dev
```

挑选一个版本的 glib，例如 2.74.7，编译安装它

```
meson . _b
ninja -C _b
ninja -C _b install
```
