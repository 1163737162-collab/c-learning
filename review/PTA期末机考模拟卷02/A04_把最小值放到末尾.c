/*
模拟卷 02    A04  把最小值放到末尾    程序填空题    建议 3 分钟

第一行输入 n（1～100），第二行输入 n 个整数，绝对值不超过 10000。
只把第一次出现的最小值与最后一个元素交换，其余元素位置不变。
输出一行，相邻整数之间一个空格。

输入样例
5
4 1 6 1 8
输出样例
4 8 6 1 1

替换 BLANK_1 至 BLANK_4，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A04
*/

#include <stdio.h>

void swap(int *p, int *q)
{
    int t = *p;
    *p = *q;
    *q= t;
}

int main(void)
{
    int a[100], n, k = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 1; i < n; i++)
        if (a[i]<a[k])
            k = i;
    swap(&a[k],&a[n-1]);
    for (int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n-1 ? '\n' : ' ');
    return 0;
}
