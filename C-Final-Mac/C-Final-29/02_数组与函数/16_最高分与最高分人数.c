/*
第 16 题    最高分与最高分人数
扫描卷第 20 页

题目要求
按指定原型编写函数 int search(int x[], int n, int *count)。
用返回值给出最高分，用指针参数传回并列最高分的人数。main 负责输入和输出。

输入
第一行是学生人数 N，0 < N < 1000。第二行是 N 个整数成绩。

输出
一行输出最高分和获得最高分的人数，用一个空格分隔。

样例 1  输入
    10
    52 95 87 69 78 84 82 95 90 95
样例 1  输出
    95 3

自查
如果前几个人并列，后来又出现更高分，之前的人数还应该保留吗？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 16 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
int search(int x[],int n,int *cout);
int main ()
{
    int n;scanf("%d",&n);
    int a[n];
    for(int i = 0;i<n;i++)
    scanf("%d",&a[i]);
    int count = 0;
    printf("%d %d",search(a,n,&count),count);
    return 0;
}
int search(int x[],int n,int *count)
{
    int max = x[0];
    for(int i = 1;i<n;i++)
    {
        if(max<x[i])max = x[i],*count=1;
        else if(x[i] == max) (*count)++;
    }
   
    return max;
}
