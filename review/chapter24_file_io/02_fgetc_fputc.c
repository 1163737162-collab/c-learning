/*
第 2 题　逐字符写入和读取（讲义第 9～13 页）

题目
1. 用 fputc 把 input 的三个字符写进已经打开的临时文件。
2. 用 fseek 或 rewind 回到开头，再用 fgetc 逐个读取并输出。
3. 用 int 接 fgetc 的返回值，读到 EOF 时停止。随后用 ferror 检查是否是读错误。
4. 只统计成功读出的字符，换行也算一个字符。

示例输入（写在代码里）
"A\nB"

预期输出
A
B
读取字符数：3
*/

#include <stdio.h>

int main(void)
{
    FILE *file = tmpfile();
    if (file == NULL)
    {
        perror("tmpfile");
        return 1;
    }

    const char input[] = "A\nB";
    size_t count = 0;
    for (int i = 0; input[i] != '\0';i++)
    fputc(input[i],file);
    rewind(file);
    int ch;
    ch

    // TODO：逐字符写入并回到开头，逐字符读取，最后报告数量。
    return fclose(file) == 0 ? 0 : 1;
}
