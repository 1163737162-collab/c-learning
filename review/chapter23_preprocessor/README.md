# 第 23 章　预处理详解

根据鹏哥的 [第 23 章原版讲义](第23章：预处理详解.pdf) 整理。每题各有一个 C 文件，题目、示例和框架都在文件里。按 TODO 补完，再对照预期输出。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_predefined_macros.c) | 宏常量与预定义宏 | 1–3，13 |
| [02](02_macro_parentheses.c) | 宏参数与宏体的括号 | 3–5 |
| [03](03_macro_vs_function.c) | 宏的重复求值与函数对照 | 5–8 |
| [04](04_rescan_and_undef.c) | 宏的再次扫描与 `#undef` | 6–8 |
| [05](05_conditional_build.c) | 条件编译与调试开关 | 9–10，13–14 |
| [06](06_header_guards.c) | 重复包含与头文件保护 | 10–13 |
| [07](07_command_line_define.c) | 命令行定义与 `#error` | 9–10，13–14 |
| [08](08_stringify.c) | `#` 与两层宏字符串化 | 14–15 |
| [09](09_token_pasting.c) | `##` 与生成不同类型的函数 | 15–16 |
| [10](10_calculator_extra.c) | 双语言、双版本计算器（可选） | 16 |

在 VS Code 终端切到本目录，每次单独编译一道题。以下二进制文件会放在临时目录。

~~~sh
build_dir=$(mktemp -d /tmp/ch23-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic -Werror 01_predefined_macros.c -o "$build_dir/01"
"$build_dir/01"
~~~

用 `-E -P` 查看宏和头文件展开后的文本。第 6 题需要在同一目录编辑 [sample_info.h](sample_info.h)，[sample_report.h](sample_report.h) 提供间接包含路径。

~~~sh
clang -std=c17 -E -P 04_rescan_and_undef.c
clang -std=c17 -E -P 06_header_guards.c
clang -std=c17 -Wall -Wextra -Wpedantic -Werror 06_header_guards.c -o "$build_dir/06"
"$build_dir/06"
~~~

编译第 5、7 题时，添加、移除或调整 `-D` 选项，逐组检查输出。第 7 题写好范围检查后，再用 `-DSAMPLE_COUNT=0` 和 `-DSAMPLE_COUNT=9` 各试一次编译。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DAPP_MODE=2 -DDEBUG_LOG=0 05_conditional_build.c -o "$build_dir/05"
"$build_dir/05"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DSAMPLE_COUNT=5 07_command_line_define.c -o "$build_dir/07"
"$build_dir/07"
~~~

第 10 题的运算函数在框架中暂时返回 2。写好 TODO 后，可先比较默认的中文普通版与英文 Pro 版，再分别只加 `-DCALC_EN=1` 或只加 `-DCALC_PRO=1`，检查另外两种组合。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror 10_calculator_extra.c -o "$build_dir/calc"
"$build_dir/calc" 7 + 3
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DCALC_PRO=1 -DCALC_EN=1 10_calculator_extra.c -o "$build_dir/calc-pro-en"
"$build_dir/calc-pro-en" 7 '*' 3
"$build_dir/calc-pro-en" 7 / 0
~~~

框架中的占位值和 `(void)变量` 是为了让你补题之前也能编译。写好相应的 TODO 后就可以删掉它们。
