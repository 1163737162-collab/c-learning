/*
第 3 题　按行读写并处理最后一行（讲义第 14～16 页）

题目
1. 用 fputs 把 text 写入临时文件。原始文本中间有换行，最后一个单词后面没有换行。
2. 回到文件开头，用 fgets 读到返回 NULL 为止。
3. 给读出的每一行加序号，最后一行也要打印，且输出每行恰好有一个换行。
4. 读取结束后用 ferror 检查错误。本题每一行都能放进 line。

示例输入（写在代码里）
"red\nblue\nlast"

预期输出
1. red
2. blue
3. last

额外挑战（可选）
把 text 换成 "red\n\nlast"，确认中间的空行也有编号。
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

    const char text[] = "red\nblue\nlast";
    char line[32];
    size_t line_number = 0;
    (void)text;
    (void)line;
    (void)line_number;

    // TODO：先写入再回到开头，逐行读取并打印序号。
    return fclose(file) == 0 ? 0 : 1;
}
