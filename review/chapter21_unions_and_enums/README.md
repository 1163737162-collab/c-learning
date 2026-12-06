# 第 21 章　联合体和枚举

根据鹏哥的 [第 21 章原版讲义](第21章：联合体和枚举.pdf) 整理。每题各有一个 C 文件，题目、示例和框架都在文件里。按 TODO 自己完成，做完后对照预期输出。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_union_members.c) | 初始化联合体并切换使用的成员 | 1–3 |
| [02](02_union_layout.c) | 比较结构体与联合体的成员地址和大小 | 2–4 |
| [03](03_union_endianness.c) | 查看联合体中的字节排列，识别大小端 | 6–7 |
| [04](04_enum_values.c) | 验证枚举常量的隐式值和显式值 | 7–8 |
| [05](05_enum_switch.c) | 根据枚举值输出操作名称 | 7–9 |
| [06](06_parse_enum_code.c) | 检查整数输入是否对应已定义的状态 | 7–8 |
| [07](07_traffic_light.c) | 用枚举索引访问红绿灯状态表 | 8–9 |
| [08](08_tagged_union.c) | 用枚举标记联合体当前存放的数据 | 5–6、7–9 |
| [09](09_gifts_extra.c) | 综合练习，礼品库存与兑换（可选） | 5–6、7–9 |

在 VS Code 终端切到本目录，每次编译一道题。第 2 题的大小和第 3 题的字节排列按本机实测。

~~~sh
build_dir=$(mktemp -d /tmp/ch21-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic 01_union_members.c -o "$build_dir/01"
"$build_dir/01"
~~~

第 9 题从标准输入读命令。用下面的例子检查显示库存、成功兑换和库存不足三种情况。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic 09_gifts_extra.c -o "$build_dir/09"
printf 'list\ntake 2\ntake 2\nlist\nquit\n' | "$build_dir/09"
~~~

框架里的 `(void)变量` 是临时占位，用来消除“变量未使用”的编译提示。写好 TODO 后可以删掉。题内标有“额外挑战”的部分可以在基础题通过后再做。
