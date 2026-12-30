/*
第 08 题    最小值换到首位最大值换到末位
扫描卷第 2 页

题目要求
输入 n 个互不相同的整数。先把最小值与第一个数交换，再把最大值与最后一个数交换。
只执行要求的交换，不能将整个数组排序。

输入
第一行是 n，第二行是 n 个以空格分隔的整数。本地练习取 1 ≤ n ≤ 1000。

输出
一行输出处理后的数组，两个相邻整数之间用一个空格分隔。

样例 1  输入
    5
    4 1 9 2 3
样例 1  输出
    1 4 3 2 9

自查
最大值原来在首位时，第一次交换会把它移到哪里？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 08 可核对 4 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // 找最小值，换到首位
    int k = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[k]) k = i;
    int temp = a[0];
    a[0] = a[k];
    a[k] = temp;

    // 在交换后的数组上找最大值，换到末位
    k = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[k]) k = i;
    temp = a[n - 1];
    a[n - 1] = a[k];
    a[k] = temp;

    for (int i = 0; i < n; i++)
        printf(i == 0 ? "%d" : " %d", a[i]);
    printf("\n");

    return 0;
}