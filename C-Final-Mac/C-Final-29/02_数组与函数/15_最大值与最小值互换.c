/*
第 15 题    最大值与最小值互换
扫描卷第 14 页

题目要求
编写函数 FindMax，在数组中直接交换最大值和最小值的位置。其他元素保持原位。

输入
一行 10 个整数，以空格分隔。前面没有数组长度。本地测试的最大值和最小值各出现一次。

输出
一行输出处理后的数组，两个相邻整数之间用一个空格分隔。

样例 1  输入
    1 2 3 4 5 6 7 8 9 10
样例 1  输出
    10 2 3 4 5 6 7 8 9 1

自查
当最大值和最小值都在数组中间时，首尾应当保持不变。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 15 可核对 2 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#define N 10
void FindMax (int *a);
int main ()
{
    int a[N];
    for(int i = 0;i < N;i++) scanf("%d",&a[i]);
    FindMax(a);
    for(int i = 0;i < N;i++) printf("%d%c",a[i],i==9?'\n':' ');
    return 0;
}
void FindMax (int *a)
{
    int max = 0,min = 0;
    for(int i = 1;i<N;i++)
    {
        if(a[min]>a[i]) min = i;
        if(a[max]<a[i]) max = i ;
    }
    int temp = a[min];
    a[min] = a[max];
    a[max] = temp;
}