/*
7-6 求矩阵每行元素的和


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571077

本题要求编写程序，使用指针方式求一个给定的 m×n 矩阵各行元素之和。

输入格式： 第一行给出两个正整数 m 和 n，1≤m,n≤6。再输入 m 行数据，每行 n 个整数，整数之间用空格分隔。

输出格式： 输出 m 个整数，每行 1 个数。

输入样例：

2 3
1 2 3
4 5 6

输出样例：

6
15
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int a[m][n];

    for (int (*p)[n] = a; p < a + m; p++)
    {
        int sum = 0;
        for (int *q = *p; q < n + *p; q++)
        {
            scanf("%d", q);
            sum += *q;
        }
        printf("%d\n",sum);
    }

    return 0;
}