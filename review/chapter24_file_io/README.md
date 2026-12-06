# 第 24 章　文件操作

根据鹏哥的 [第 24 章原版讲义](第24章：文件操作.pdf) 整理。每道题各有一个 C 文件，题目、自测示例和代码框架都在文件里。按 TODO 自己完成。

| 题号 | 练习内容 | 讲义页码 |
| --- | --- | --- |
| [01](01_open_modes.c) | 练习打开、覆盖和追加 | 4～9 |
| [02](02_fgetc_fputc.c) | 逐字符写入和读取 | 9～13 |
| [03](03_fgets_fputs.c) | 按行读写并处理最后一行 | 14～16 |
| [04](04_fprintf_fscanf.c) | 读写带格式的成绩记录 | 17～19 |
| [05](05_fread_fwrite.c) | 二进制读写和短读取 | 19～22 |
| [06](06_fseek_ftell.c) | 按字节定位并查看位置 | 23～25 |
| [07](07_rewind_and_eof.c) | 理解 feof 和 rewind | 11～13、25～26 |
| [08](08_update_stream.c) | 在同一文件流里读写和覆盖 | 25～28 |
| [09](09_flush_prompt.c) | 刷新输出后再读取输入 | 4～5、28～29 |
| [10](10_contact_file_extra.c) | 通讯录的文件保存与重读（可选） | 29～30 |

在 VS Code 终端切到本目录，一次编译一道题。第 01 题把练习数据写到刚刚创建的临时目录。

~~~sh
build_dir=$(mktemp -d /tmp/ch24-build.XXXXXX)
clang -std=c17 -Wall -Wextra -Wpedantic 01_open_modes.c -o "$build_dir/01"
"$build_dir/01" "$build_dir/notes.txt"
~~~

第 02 至 08 题用 tmpfile 创建临时文件，直接运行对应程序即可。第 09 题可以在终端输入一行，也可用管道测试。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic 09_flush_prompt.c -o "$build_dir/09"
printf 'hello\n' | "$build_dir/09"
~~~

第 10 题用同一路径分两次测试保存和读取。

~~~sh
clang -std=c17 -Wall -Wextra -Wpedantic 10_contact_file_extra.c -o "$build_dir/10"
"$build_dir/10" save "$build_dir/contacts.txt"
"$build_dir/10" list "$build_dir/contacts.txt"
~~~

换题时改源文件名和输出名。框架里的 (void)变量 可以在变量用起来以后删掉，标有“额外挑战”的部分可以选做。
