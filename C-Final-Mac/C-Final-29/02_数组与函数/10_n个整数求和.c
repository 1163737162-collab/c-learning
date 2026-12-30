/*
第 10 题    n个整数求和
扫描卷第 4 页

题目要求
读入正整数 n，再读入 n 个整数并求和。可自行决定是否保存所有输入。

输入
第一行是正整数 n，第二行是以空格分隔的 n 个整数。

输出
输出一个整数，表示总和。本地样例的总和在 int 范围内。

样例 1  输入
    5
    1 2 3 4 5
样例 1  输出
    15

自查
检查第一个输入的 n 有没有被误加进总和。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 10 可核对 3 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int arr[n];
    int sum = 0;
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    printf("%d",sum);

    return 0;
}