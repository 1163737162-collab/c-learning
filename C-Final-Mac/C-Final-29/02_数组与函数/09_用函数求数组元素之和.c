/*
第 09 题    用函数求数组元素之和
扫描卷第 2 页

题目要求
按原题签名编写 int fun(int arr[], int t)，其中 t 是元素个数。
在 main 中读取数组，把数组和元素个数传给 fun。由 fun 返回总和，在 main 中输出。

输入
第一行是 n，第二行是 n 个以空格分隔的整数。本地练习取 1 ≤ n ≤ 1000。

输出
一个整数，表示数组全部元素之和。测试数据保证总和在 int 范围内。

样例 1  输入
    5
    3 8 -1 0 2
样例 1  输出
    12

自查
在 fun 内，能不能用 sizeof(arr) 算出传入的数组长度？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 09 可核对 3 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
int fun(int arr[],int t);
int main()
{
    int n;scanf("%d",&n);
    int arr[n];
    for(int i = 0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("%d",fun(arr,n));
    return 0;
}
int fun (int arr[],int t)
{
    int sum = 0;
    for(int i = 0;i<t;i++)
    sum += arr[i];
    return sum;
}
