/*
模拟卷 02    A03  数列分行输出    程序填空题    建议 3 分钟

输入 n（1～30）。从 1、1 开始，每一项是前两项之和。
输出前 n 项，每行最多 4 项。相邻数字之间用一个空格，行尾不留空格，不多输出空行。

输入样例
9
输出样例
1 1 2 3
5 8 13 21
34

替换 BLANK_1 至 BLANK_2，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A03
*/

#include <stdio.h>

int main(void)
{
    int n, f[30] = {1, 1};
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
        f[i] = f[i-1]+f[i-2];
    for (int i = 0; i < n; i++)
    {
        printf("%d", f[i]);
        if ((i+1)%4==0 && i != 0)
            putchar('\n');
        else
            putchar(' ');
    }
    return 0;
}
