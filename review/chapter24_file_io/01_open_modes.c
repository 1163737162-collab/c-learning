/*
第 1 题　练习打开、覆盖和追加（讲义第 4～9 页）

题目
1. 把命令行传入的路径作为练习文件。用 "w" 模式写入 "first\n"，关闭文件。
2. 重开同一个路径，用 "a" 模式写入 "second\n"，再关闭。
3. 最后用 "r" 模式打开并打印文件内容。每次打开都检查是否成功，使用完都关闭。
4. "w" 会清空同名文件。用 README 里新建的临时路径做练习。

示例输入
运行时传一个新建临时目录下的 notes.txt 路径。

预期输出
first
second

提示
写一整行可用 fputs，读一整行可用 fgets。fputs 会照着字符串写，换行要放在字符串里。
*/

#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        fprintf(stderr, "用法：%s 临时文件路径\n", argv[0]);
        return 1;
    }
    const char *path = argv[1];

    // TODO：分三次打开同一路径，分别覆盖、追加、读取。
    (void)path;
    return 0;
}
