/*
第 9 题　刷新输出后再读取输入（讲义第 4～5、28～29 页）

题目
1. 用 fputs 把“请输入内容：”和换行写到 stdout。
2. 检查 fflush(stdout) 是否成功，再用 fgets 从 stdin 读一行。
3. 成功时打印“收到：”和读到的那一行。若没有读到一行，则打印提示并返回 1。
4. 本题输入以回车结尾，整行可以放进 line。

示例输入
hello

预期输出
请输入内容：
收到：hello

额外挑战（可选）
把标准输出重定向到临时文件，先不输入。用另一个终端查看该文件，
确认提示已经写出，再回到原终端输入。
*/

#include <stdio.h>

int main(void)
{
    char line[32];

    // TODO：输出提示，刷新 stdout，读取 stdin 并回显。
    (void)line;
    return 0;
}
