/*
第 10 题　用 errno 和 strerror 报告失败（讲义第 21～24 页）

题目
1. 从 argv[1] 取得文件路径，用 fopen 以只读方式尝试打开。
2. 打开成功时打印“打开成功”，关闭文件，程序返回 0。
3. 打开失败时先保存 errno，再用 strerror 得到错误消息，输出到 stderr，
   程序返回 1。错误消息的具体文字随系统语言变化。
4. 用一个存在的文件和一个不存在的路径各运行一次。

预期输出
文件存在时
打开成功

文件不存在时
打开失败：<系统错误消息>

额外挑战（可选）
在另一轮自测中，尝试在 fopen 失败后直接用 perror 打印错误。
*/

#include <errno.h>
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        fprintf(stderr, "用法：%s 文件路径\n", argv[0]);
        return 1;
    }

    const char *path = argv[1];
    

    // TODO：尝试打开，并按成功或失败处理。
    (void)path;
    return 0;
}
