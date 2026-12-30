/*
模拟卷 02    A10  保留首次出现的相邻值    程序填空题    建议 3 分钟

输入 n（1～100）及 n 个整数。每段连续相等的数只保留一个，分开出现的相同值仍保留。
原地处理数组，函数返回保留的元素个数。输出处理后的数组，相邻数字之间一个空格。

输入样例
8
2 2 1 1 1 2 5 5
输出样例
2 1 2 5

替换 BLANK_1 至 BLANK_4，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A10
*/

#include <stdio.h>

int compact(int a[], int n)
{
    int k = 1;
    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[i-1])
        {
            a[k] = a[i] ;
            k++;
        }
    }
    return k;
}

int main(void)
{
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int size = compact(a, n);
    for (int i = 0; i < size; i++)
        printf("%d%c", a[i], i == size-1 ? '\n' : ' ');
    return 0;
}
