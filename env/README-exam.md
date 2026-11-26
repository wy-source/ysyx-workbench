# 代码运行说明文档

## 代码编译测试

### 1. 下载代码

使用如下命令下载代码：

```bash
bash setup.sh repo ysyx_24110012
```

> **注意：** 在 setup 过程中，RTT 的 init 会有一些编译错误，不影响后续的 NPC/NEMU 测试。

### 2. 编译 NEMU

```bash
make menuconfig
make clean
make
```

**注意：**

- NEMU 自带了默认的 `.config` 文件。
- 必须先执行 `make menuconfig`，生成需要的 fixdep 等文件。

### 3. 编译 NPC

```bash
make menuconfig
make clean
make
```

**注意：**

- NPC 自带了默认的 `.config` 文件。
- 必须先执行 `make menuconfig`，生成需要的 fixdep 等文件。

### 4. 运行 NEMU 的 RTT 测试

```bash
# 进入rtt编译文件夹
cd rt-thread-am/bsp/abstract-machine

# 运行编译测试命令
make ARCH=riscv32e-nemu clean
make ARCH=riscv32e-nemu init
make ARCH=riscv32e-nemu run
```

### 5. 运行 NPC 的 RTT 测试

```bash
# 进入rtt编译文件夹
cd rt-thread-am/bsp/abstract-machine

# 运行编译测试命令
make ARCH=riscv32e-ysyxsoc clean
make ARCH=riscv32e-ysyxsoc init
make ARCH=riscv32e-ysyxsoc run
```

## Trace 工具的开启

### 配置与重新编译

1. 进入 `npc` 或 `nemu` 目录，执行 `make menuconfig`。
2. 进入 **Testing and Debugging**，选中 **Enable tracer**（`CONFIG_TRACE`）总开关。
3. 根据需要开启下表中的子选项，保存并退出。
4. 在对应目录执行 `make clean` 和 `make`，再重新运行前面的 RTT 测试。

> **注意：** 实际开关状态以各自的 `.config` 为准，不能认为所有 Trace 默认关闭。两份 Kconfig 中，`TRACE` 和 `ITRACE` 的默认值均为 `y`，其余下表所列工具默认关闭；已有 `.config` 可以覆盖这些默认值。

如果看不到指令、访存、函数等子选项，请检查是否已经开启 **Enable tracer**，并确认使用原生 ELF 运行目标（`TARGET_NATIVE_ELF`）和解释器引擎（`ENGINE_INTERPRETER`）。这些子选项依赖上述配置。

### NPC 支持的工具

以下选项均位于 **Testing and Debugging** 菜单中：

| 菜单选项 | 配置项 | 用途 |
| --- | --- | --- |
| Enable instruction tracer | `CONFIG_ITRACE` | 指令跟踪，记录执行的指令。 |
| Enable memory access tracer | `CONFIG_MTRACE` | 内存访问跟踪，记录访存信息。 |
| Enable function call tracer | `CONFIG_FTRACE` | 函数调用跟踪，结合 ELF 符号查看调用与返回。 |
| Enable device memory access tracer | `CONFIG_DTRACE` | 设备内存访问跟踪。 |
| Enable debug print for SRAM/FLASH | `CONFIG_STORAGE_LOG` | 开启 SRAM/FLASH 调试打印。 |
| Enable wave tracer | `CONFIG_WTRACE` | 开启 Verilator FST 波形记录。 |

`STORAGE_LOG` 和 `WTRACE` 仅依赖 `TRACE` 总开关，不要求上述运行目标和引擎配置。

开启 `WTRACE` 后，重新编译会加入 Verilator 的 `--trace-fst` 选项。波形写入运行工作目录下的 `build/riscv.fst`，可使用 GTKWave 等支持 FST 的工具查看。

### NEMU 支持的工具

以下选项均位于 **Testing and Debugging** 菜单中：

| 菜单选项 | 配置项 | 用途 |
| --- | --- | --- |
| Enable instruction tracer | `CONFIG_ITRACE` | 指令跟踪，记录执行的指令。 |
| Enable instruction tracer compression | `CONFIG_ITRACE_COMPRESS` | 启用指令跟踪的压缩输出格式。 |
| Enable memory access tracer | `CONFIG_MTRACE` | 内存访问跟踪。 |
| Enable memory access tracer compression | `CONFIG_MTRACE_COMPRESS` | 启用访存跟踪的压缩输出格式。 |
| Enable function call tracer | `CONFIG_FTRACE` | 函数调用与返回跟踪。 |
| Enable branch instruction tracer | `CONFIG_BTRACE` | 分支指令跟踪。 |
| Enable device memory access tracer | `CONFIG_DTRACE` | 设备内存访问跟踪。 |
| Enable exception tracer | `CONFIG_ETRACE` | 异常跟踪。 |

使用压缩输出时，同时开启对应的 `ITRACE` 或 `MTRACE`。压缩日志采用二进制格式，不应直接作为普通文本查看。NPC 没有上述压缩、BTRACE 和 ETRACE 配置项；NEMU 没有 WTRACE 和 STORAGE_LOG 配置项。

### 跟踪范围与条件

- `CONFIG_TRACE_START`：跟踪起始的 guest 指令计数，Kconfig 默认值为 `0`。
- `CONFIG_TRACE_END`：跟踪结束的 guest 指令计数，Kconfig 默认值为 `10000`。
- `CONFIG_ITRACE_COND`：指令跟踪条件，默认值为 `true`。该选项是编译进程序的 C 表达式，不是运行时输入的调试命令；修改后需要重新编译。

> **实现限制：** `TRACE_START` / `TRACE_END` 不是所有 Trace 通用的过滤器。当前 NPC 的 ITRACE、MTRACE、FTRACE 使用该范围检查，DTRACE 不使用；NEMU 的压缩 ITRACE 使用该范围检查，普通 ITRACE 以及其他上述日志输出不能保证被该范围限制。不要依赖这两个参数限制所有日志或波形的大小。

### 日志输出与 RTT 测试

直接启动模拟器时，可通过以下命令行参数指定日志文件；未指定对应参数时，相关日志默认输出到标准输出。

| 类型 | 参数 | 支持范围 |
| --- | --- | --- |
| 指令日志及通用日志 | `-l FILE` / `--log=FILE` | NPC、NEMU |
| 访存日志 | `-m FILE` / `--log_m=FILE` | NPC、NEMU |
| 函数日志 | `-f FILE` / `--log_f=FILE` | NPC、NEMU |
| 设备访存日志 | `-x FILE` / `--log_d=FILE` | NPC、NEMU |
| 分支日志 | `-r FILE` / `--log_b=FILE` | NEMU |
| 异常日志 | `-v FILE` / `--log_v=FILE` | NEMU |

FTRACE 还需要通过 `-e FILE` / `--ld_elf=FILE` 加载与运行镜像匹配、包含函数符号的 ELF 文件。NEMU 会在解析到镜像参数后停止解析后续参数，因此应将这些选项放在镜像参数之前。

前面的 RTT 测试通过 Abstract Machine 平台脚本运行，已经自动传入日志路径和 ELF 参数。日志位于生成的 ELF 所在目录，文件名如下：

| 类型 | NEMU（`riscv32e-nemu`） | NPC（`riscv32e-ysyxsoc`） |
| --- | --- | --- |
| 指令及通用日志 | `nemu-log.txt` | `soc-log.txt` |
| 访存日志 | `nemu-log-mem.txt` | `soc-log-mem.txt` |
| 函数日志 | `nemu-log-func.txt` | `soc-log-func.txt` |
| 设备访存日志 | `nemu-log-devmem.txt` | `soc-log-devmem.txt` |
| 分支日志 | `nemu-log-redirect.txt` | 不支持 |
| 异常日志 | `nemu-log-exception.txt` | 不支持 |

> **注意：** 指定日志文件并不等于启用对应工具，仍需开启相应 Kconfig 选项并重新编译。日志以覆盖方式打开；长时间运行 RTT 或开启波形可能产生大量数据、降低仿真速度，建议只开启当前排查问题所需的工具。