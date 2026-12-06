# 第 20 章　结构体进阶

根据鹏哥的 [第 20 章原版讲义](第20章：结构体进阶.pdf) 整理。每题各有一个 C 文件，题目、示例和框架都在文件里。按 TODO 自己完成，做完后对照预期输出。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_nested_struct.c) | 初始化内嵌日期并访问成员 | 1–2 |
| [02](02_self_referential_node.c) | 用自引用指针连接并遍历节点 | 2–4 |
| [03](03_typedef_struct.c) | 用 typedef 给结构体类型命名 | 4–6 |
| [04](04_anonymous_member.c) | 访问匿名结构体成员 | 6–7 |
| [05](05_student_array.c) | 从结构体数组中找出最高分 | 7–8 |
| [06](06_struct_layout.c) | 测量成员偏移并观察嵌套结构体的对齐 | 9–12 |
| [07](07_reorder_members.c) | 调换成员顺序并观察填充 | 12–14 |
| [08](08_bit_field_values.c) | 用无符号位段保存设备状态 | 14–18 |
| [09](09_bit_field_padding.c) | 观察未命名位段和零宽位段 | 18–19 |
| [10](10_contacts_extra.c) | 综合练习，固定容量通讯录（可选） | 19 |

在 VS Code 终端切到本目录，每次编译一道题。第 6、7、9 题按题内的关系或本机实测判断结果。

~~~sh
build_dir=$(mktemp -d /tmp/ch20-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic 01_nested_struct.c -o "$build_dir/01"
"$build_dir/01"
~~~

第 10 题从标准输入读命令。用下面的例子检查添加、查找与列表功能。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic 10_contacts_extra.c -o "$build_dir/10"
printf 'add Lin 13800000000\nadd Chen 01012345678\nfind Lin\nfind Wu\nlist\nquit\n' | "$build_dir/10"
~~~

框架里的 `(void)变量` 是临时占位，用来消除“变量未使用”的编译提示。写好 TODO 后可以删掉。题内标有“额外挑战”的部分可以在基础题通过后再做。
