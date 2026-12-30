/*
第 12 题    二维数组最大最小值交换
扫描卷第 7 页

题目要求
读入一个 3 行 4 列的整型矩阵。定义函数，找出整个矩阵中的最大值和最小值并交换位置。
在 main 中输出修改后的矩阵。本地测试的两种极值分别只出现一次。

输入
共 3 行，每行 4 个以空格分隔的整数。

输出
仍输出 3 行 4 列，每行数字之间用一个空格分隔。

样例 1  输入
    1 3 5 7
    2 4 6 8
    9 11 13 15
样例 1  输出
    15 3 5 7
    2 4 6 8
    9 11 13 1

自查
如果用行指针作为形参，它每次加 1 会跳过几个 int？
int (*p) [5];
保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 12 可核对 2 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
void swap (int arr[][4],int col,int row);
int main()
{
    int arr[3][4];
    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<4;j++)
        scanf("%d",&arr[i][j]);
    }
    swap(arr,3,4);
    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<4;j++)
        printf("%d ",arr[i][j]);
        printf("\n");
    }
    return 0;
}
void swap (int arr[][4],int col,int row)
{
    int max1= 0,max2=0,min1=0,min2=0;
    for(int i = 0;i<col;i++)
    {
        for(int j= 0;j<row;j++)
        {
            if(arr[i][j]>arr[max1][max2])
            max1 = i,max2 = j;
            if(arr[i][j]<arr[min1][min2])
            min1 = i,min2 = j;
        }
    }
    int temp = arr[max1][max2];
    arr[max1][max2] = arr[min1][min2];
    arr[min1][min2] = temp;
}