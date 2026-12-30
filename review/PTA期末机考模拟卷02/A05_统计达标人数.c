/*
模拟卷 02    A05  统计达标人数    程序填空题    建议 2 分钟

输入 n、达标线 k，再输入 n 个整数成绩。1 ≤ n ≤ 80，达标线与成绩都在 0～100 内。
输出不低于 k 分的人数。补全函数声明、调用和判断条件。

输入样例
5 75
60 75 88 75 70
输出样例
3

替换 BLANK_1 至 BLANK_3，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A05
*/

#include <stdio.h>

int pass(int a[], int n, int k);

int main(void)
{
    int a[80], n, k;
    scanf("%d%d", &n, &k);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("%d\n", pass(a,n,k));
    return 0;
}

int pass(int a[], int n, int k)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i]>=k)
            count++;
    return count;
}
