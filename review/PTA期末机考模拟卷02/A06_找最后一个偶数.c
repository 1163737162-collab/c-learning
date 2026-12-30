/*
模拟卷 02    A06  找最后一个偶数    程序填空题    建议 3 分钟

输入 n（1～100）及 n 个整数，绝对值不超过 1000。
函数返回最后一个偶数的地址。若不存在，返回 NULL。
有偶数时输出其从 0 开始的下标和值，中间一个空格。否则输出 NONE。

输入样例
5
3 2 7 8 1
输出样例
3 8

替换 BLANK_1 至 BLANK_4，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A06
*/

#include <stdio.h>

int *last_even(int a[], int n)
{
    for (int i = n - 1; i >= 0; i--)
        if (a[i] % 2 == 0)
            return &a[i];
    return NULL;
}

int main(void)
{
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int *p = last_even(a, n);
    if (p)
        printf("%td %d\n",p-a, *p);
    else
        puts("NONE");
    return 0;
}
