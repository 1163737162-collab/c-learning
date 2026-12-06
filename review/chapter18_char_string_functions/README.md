# 第 18 章　字符和字符串函数

根据鹏哥的 [第 18 章原版讲义](第18章：字符和字符串函数.pdf) 整理。每题各有一个 C 文件，题目、示例和框架都在文件里。按 TODO 自己完成，做完后对照预期输出。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_ctype_count.c) | 字符分类与大小写转换 | 1–3 |
| [02](02_strlen_and_sizeof.c) | 字符串长度和数组容量 | 3–5 |
| [03](03_strcpy_strncpy.c) | 用 strcpy、strncpy 复制字符串 | 5–7 |
| [04](04_strcat_strncat.c) | 用 strcat、strncat 追加字符串 | 7–10 |
| [05](05_strcmp_strncmp.c) | 用 strcmp、strncmp 比较字符串 | 10–14 |
| [06](06_snprintf_capacity.c) | 用 snprintf 格式化，判断截断 | 15–17 |
| [07](07_sscanf_student.c) | 用 sscanf 读出姓名和年龄 | 17–18 |
| [08](08_strstr_position.c) | 用 strstr 查找子串 | 18–20 |
| [09](09_strtok_split.c) | 用 strtok 按分隔符拆分 | 20–21 |
| [10](10_report_open_error.c) | 用 errno、strerror、perror 理解错误消息 | 21–24 |
| [11](11_todo_cli_extra.c) | 综合练习，命令行待办事项（可选） | 24 |

在 VS Code 终端切到本目录，每次编译一道题。

~~~sh
build_dir=$(mktemp -d /tmp/ch18-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic 01_ctype_count.c -o "$build_dir/01"
"$build_dir/01"
~~~

第 10 题需要把文件路径作为参数传进去。下面两个路径分别用来测试成功和失败。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic 10_report_open_error.c -o "$build_dir/10"
"$build_dir/10" ./10_report_open_error.c
"$build_dir/10" "$build_dir/missing.txt"
~~~

框架里的 (void)变量 是临时占位，用来消除“变量未使用”的编译提示。写好 TODO 后可以删掉。题内标有“额外挑战”的部分可以在基础题通过后再做。
