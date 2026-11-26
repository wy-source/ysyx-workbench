# 代码运行说明文档

## 代码编译测试

1. 使用如下命令下载代码
```bash
bash setup.sh repo ysyx_24110012
```
Note: 在setup过程中，rtt的init会有一些编译错误，不影响后续的NPC/NEMU的测试

2. 编译NEMU
```bash
make menuconfig
make clean
make
```
Note: 
1) nemu自带了默认的.config文件
2）必须先make menuconfig，生成需要的fixdep等文件

3. 编译NPC
```bash
make menuconfig
make clean
make
```
1) npc自带了默认的.config文件
2）必须先make menuconfig，生成需要的fixdep等文件

4. 跑nemu的rtt测试

```bash
# 进入rtt编译文件夹
cd rt-thread-am/bsp/abstract-machine

# 运行编译测试命令
make ARCH=riscv32e-nemu clean
make ARCH=riscv32e-nemu init
make ARCH=riscv32e-nemu run
```

5. 跑npc的rtt测试
```bash
# 进入rtt编译文件夹
cd rt-thread-am/bsp/abstract-machine

# 运行编译测试命令
make ARCH=riscv32e-ysyxsoc clean
make ARCH=riscv32e-ysyxsoc init
make ARCH=riscv32e-ysyxsoc run
```

## Trace工具的开启

默认NPC/NEMU的trace工具都是关闭的

NPC的trace工具打开在make menuconfig中

[Testing and Debugging] ->

NEMU的trace工具的打开在make meunconfig中

[Testing and Debugging] ->