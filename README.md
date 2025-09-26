# 项目简介
本工程是海思提供的burntool工具的源码，主要用于烧写固件包，支持串口，usb，jlink，网口等方式

# 环境安装说明

本工程使用qt 5.15.2编译，从qt官网下载qt在线安装包qt-online-installer-windows-x64-4.10.0.exe
在线安装包参考网上安装方法，特别注意5.15.2需要勾选如图配置才会显示
 ![](./readme/images/burntoolreadme1.png)
本工程使用mingw64编译酌情安装其余组件
 ![](./readme/images/burntoolreadme2.png)
安装完成后使用qt creator打开项目文件code/BurnTool.pro直接编译即可


# 配置文件说明
output\configure文件夹存放的是配置信息，需要拷贝到burntool.exe同级目录中，例如build-BurnTool-Qt_5_15_2_mingw73_64-Debug\debug\configure中