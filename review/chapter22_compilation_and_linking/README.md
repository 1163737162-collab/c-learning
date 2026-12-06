# 第 22 章　编译和链接

根据鹏哥的 [第 22 章原版讲义](第22章：编译和链接.pdf) 整理。题目、预期输出和 TODO 都在对应的 C 文件里。第 2 题预处理时会读到 [分数模块头文件](chapter22_score.h)。第 5、6、8 题还会用到分数模块的 [实现文件](chapter22_score.c)。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_translation_execution.c) | 区分生成可执行文件和运行程序 | 1–2、8 |
| [02](02_preprocess.c) | 查看头文件、宏和条件编译的预处理结果 | 3–4 |
| [03](03_compile_to_assembly.c) | 从预处理文本生成汇编并比较优化级别 | 4–6 |
| [04](04_assemble_object.c) | 生成并检查目标文件，链接为可执行文件 | 6–7 |
| [05](05_separate_linking.c) | 单独编译两个源文件，再链接函数和全局变量 | 7–8 |
| [06](06_link_errors.c) | 区分符号缺少定义和重复定义 | 7–8 |
| [07](07_symbol_visibility.c) | 用 `static` 控制文件内函数的链接属性 | 7–8（扩展） |
| [08](08_incremental_build.c) | 分别重编译和链接，观察旧目标文件的影响 | 2、7–8 |

在 VS Code 终端切到本目录，先创建临时构建目录。同一终端可以继续使用 `build_dir`。讲义的 Windows 示例使用 `.obj`。本机 macOS 下会生成 Mach-O 格式的 `.o`，讲义提到的 ELF 常见于 Linux。macOS 的 `nm` 输出里，C 符号通常带前导下划线。

~~~sh
build_dir=$(mktemp -d /tmp/ch22-build.XXXXXX)
~~~

## 01　先生成文件，再运行文件

先按原框架运行一遍。修改源文件后，只执行第二行来观察旧文件。接着重新执行两行，再重复运行程序一次。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror 01_translation_execution.c -o "$build_dir/01"
"$build_dir/01"
~~~

## 02　查看预处理结果

`-E` 在预处理后停止，`-P` 省去源文件的行标记。完成 TODO 后运行两组命令。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -E -P 02_preprocess.c -o "$build_dir/02-release.i"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DCH22_DEBUG -E -P 02_preprocess.c -o "$build_dir/02-debug.i"
rg -n 'ch22_score_adjust|int value =|"%s %d' "$build_dir/02-release.i" "$build_dir/02-debug.i"

clang -std=c17 -Wall -Wextra -Wpedantic -Werror 02_preprocess.c -o "$build_dir/02-release"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DCH22_DEBUG 02_preprocess.c -o "$build_dir/02-debug"
"$build_dir/02-release"
"$build_dir/02-debug"
~~~

## 03　比较两份汇编

`-S` 在生成汇编后停止。用编辑器打开两份 `.s` 文件，查看 `weighted` 标签附近的指令。汇编语言和寄存器名称随机器架构而变。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -E 03_compile_to_assembly.c -o "$build_dir/03.i"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -O0 -S "$build_dir/03.i" -o "$build_dir/03-O0.s"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -O2 -S "$build_dir/03.i" -o "$build_dir/03-O2.s"
rg -n '^_?weighted:' "$build_dir/03-O0.s" "$build_dir/03-O2.s"

clang -std=c17 -Wall -Wextra -Wpedantic -Werror 03_compile_to_assembly.c -o "$build_dir/03"
"$build_dir/03"
~~~

额外挑战的命令打开一段有类型错误的代码，预期在编译检查时失败。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -DCH22_CHECK_TYPE -fsyntax-only 03_compile_to_assembly.c
~~~

## 04　把汇编转为目标文件

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -S 04_assemble_object.c -o "$build_dir/04.s"
clang -c "$build_dir/04.s" -o "$build_dir/04.o"
clang "$build_dir/04.o" -o "$build_dir/04"
file "$build_dir/04.s" "$build_dir/04.o" "$build_dir/04"
nm "$build_dir/04.o"
"$build_dir/04"
~~~

## 05　单独编译，再一起链接

在两个 `.o` 的符号列表中，`U` 表示当前目标文件引用了一个符号，定义需要从其他目标文件或库中找到。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c 05_separate_linking.c -o "$build_dir/05.o"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c chapter22_score.c -o "$build_dir/chapter22_score.o"
nm "$build_dir/05.o" "$build_dir/chapter22_score.o"
clang "$build_dir/05.o" "$build_dir/chapter22_score.o" -o "$build_dir/05"
"$build_dir/05"
~~~

## 06　主动制造两种链接错误

先正常构建一次。下面的命令可以独立执行，也会生成所需的分数模块目标文件。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c 06_link_errors.c -o "$build_dir/06.o"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c chapter22_score.c -o "$build_dir/chapter22_score.o"
clang "$build_dir/06.o" "$build_dir/chapter22_score.o" -o "$build_dir/06"
"$build_dir/06"
nm "$build_dir/06.o" "$build_dir/chapter22_score.o"
~~~

单独运行下面两条命令。两条都预期在链接时失败，分别观察 `Undefined symbols` 和 `duplicate symbol`。

~~~sh
clang "$build_dir/06.o" -o "$build_dir/06-missing"
clang "$build_dir/06.o" "$build_dir/chapter22_score.o" "$build_dir/chapter22_score.o" -o "$build_dir/06-duplicate"
~~~

## 07　观察文件内函数的符号

修改前和修改后各跑一遍。用 macOS 的 `nm -gU` 查看目标文件中已定义的外部符号。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c 07_symbol_visibility.c -o "$build_dir/07.o"
nm -gU "$build_dir/07.o" | rg 'apply_bonus|show_bonus'
clang "$build_dir/07.o" -o "$build_dir/07"
"$build_dir/07"
~~~

## 08　重编译和重链接

先保存框架编译出的目标文件。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c 08_incremental_build.c -o "$build_dir/08-before.o"
clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c chapter22_score.c -o "$build_dir/chapter22_score.o"
clang "$build_dir/08-before.o" "$build_dir/chapter22_score.o" -o "$build_dir/08-before"
"$build_dir/08-before"
~~~

补完 TODO 后，先从旧目标文件重新链接一次，再编译改过的源文件、重新链接并对照。

~~~sh
clang "$build_dir/08-before.o" "$build_dir/chapter22_score.o" -o "$build_dir/08-stale"
"$build_dir/08-stale"

clang -std=c17 -Wall -Wextra -Wpedantic -Werror -c 08_incremental_build.c -o "$build_dir/08.o"
clang "$build_dir/08.o" "$build_dir/chapter22_score.o" -o "$build_dir/08"
"$build_dir/08"
nm -u "$build_dir/08-before.o" "$build_dir/08.o"
~~~

框架里的 `(void)变量` 是临时占位，用来消除变量未使用的编译提示。写好 TODO 后可以删掉。题内标有“额外挑战”的部分可在基础题之后再做。
