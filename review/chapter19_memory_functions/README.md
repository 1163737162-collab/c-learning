# 第 19 章　内存函数

根据鹏哥的 [第 19 章原版讲义](第19章：内存函数.pdf) 整理。每道题各有一个 C 文件，题目、自测示例和代码框架都在文件里。按 TODO 自己完成。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_memcpy_ints.c) | 复制整数数组的一部分 | 1～2 |
| [02](02_copy_raw_bytes.c) | 复制包含 0 的字节块 | 1～2 |
| [03](03_memmove_overlap.c) | 用 memmove 处理重叠移动 | 2～4 |
| [04](04_memset_bytes.c) | 用 memset 按字节填充 | 4～5 |
| [05](05_memcmp_prefix.c) | 比较前缀和完整字节块 | 5～7 |
| [06](06_my_memcpy.c) | 用字节指针实现 my_memcpy | 1～2 |
| [07](07_move_within.c) | 自己判断重叠时的复制方向 | 3～4 |
| [08](08_remove_prefix.c) | 原地去掉字节块的前缀 | 1～4 |

在 VS Code 终端切到本目录，一次编译一道题。

~~~sh
build_dir=$(mktemp -d /tmp/ch19-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic 01_memcpy_ints.c -o "$build_dir/01"
"$build_dir/01"
~~~

换题时改源文件名和输出名。内存函数的长度参数都以字节为单位。框架里的 (void)变量 可以在变量用起来以后删掉，标有“额外挑战”的部分可以选做。
