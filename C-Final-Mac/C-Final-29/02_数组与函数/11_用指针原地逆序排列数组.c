/*
第 11 题    用指针原地逆序排列数组
扫描卷第 4 页

题目要求
在 main 中读入 10 个整数并存入数组。定义带指针形参的函数，用指针操作把原数组逆序。
调用结束后，在 main 中按下标从小到大输出数组，以验证数组内容已经改变。

输入
一行 10 个整数，以空格分隔。前面没有数组长度。

输出
一行输出处理后的数组，两个相邻整数之间用一个空格分隔。

样例 1  输入
    1 2 3 4 5 6 7 8 9 10
样例 1  输出
    10 9 8 7 6 5 4 3 2 1

自查
用纸标出第一次和最后一次交换的两个位置。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 11 可核对 2 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
void swap (int *a,int n);
int main()
{
    int arr[10];
    for(int i = 0;i<10;i++)
    scanf("%d",&arr[i]);
    swap(arr,10);
    for(int i = 0;i<10;i++)
    printf("%d ",arr[i]);

    return 0;
}
void swap (int *a,int n)
{
    for(int i = 0;i<n/2;i++)
    {
        int temp = a[i];
        a[i] = a[n-1-i];
        a[n-1-i] = temp;
    }
}