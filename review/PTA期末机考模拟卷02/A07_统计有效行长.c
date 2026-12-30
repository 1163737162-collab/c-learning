/*
模拟卷 02    A07  统计有效行长    程序填空题    建议 3 分钟

读入一行至多 100 个 ASCII 字符，可含空格，也可能为空行。
使用指针统计长度及普通空格个数，用一个空格分隔输出这两个整数。
行末的换行符和字符串结束符均不计入长度，最后一行也可能没有换行。

输入样例
C  123
输出样例
6 2

替换 BLANK_1 至 BLANK_3，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A07
*/

#include <stdio.h>

int main(void)
{
    char s[102];
    if (!fgets(s, sizeof s, stdin))
        return 0;
    char *p = s;
    int len = 0, space = 0;
    while (*p&&*p!='\n')
    {
        if (*p==' ')
            space++;
        len++;
        p++;
    }
    printf("%d %d\n", len, space);
    return 0;
}
