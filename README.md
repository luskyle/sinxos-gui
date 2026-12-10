# leetide-ext-gui

立潮框架，界面扩展。提供界面呈现接口，用于解决各端界面呈现问题。

支持的 OS 有

- [X] linux
- [X] windows
- [ ] android
- [ ] nuttx
- [ ] ros

## 支持布局文件

```xml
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

### 在 Linux 下编译项目

```bash
sh build.sh
```

#### 安装环境依赖

```bash
sudo apt install gcc

sudo pip3 install meson==1.5.1

sudo apt install ninja-build

sudo apt install cmake

sudo apt install make
```

编译成功后将在系统 `/usr/local/leetide` 目录生成各种文件。

头文件目录 `/usr/local/leetide/gui`

共享库 `/usr/local/leetide/lib/libleetide_ext_gui_linux.so`

### 在 Windows 下编译项目


## 调试项目

leetide-gui 默认提供了 `Debug leetide-gui demo` 的 vscode 配置。你可以在 vscode 中 `F5` 启动调试。
