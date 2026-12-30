/*
模拟卷 02    B04  第二高的不同成绩    编程题    建议 11 分钟

输入 n（1～100），接着输入 n 个整数成绩，范围 0～100。
求严格小于最高分的最高成绩，以及获得这个成绩的人数。
有结果时输出该成绩和人数，中间一个空格。若所有人的成绩相同，只输出 NONE。

定义并调用 int second(int a[], int n, int *count)。
有结果时返回该分数，通过指针传回人数。无结果时返回 -1 并把人数置 0。
不得改变原数组的排列顺序。

输入样例
6
95 100 87 95 100 95
输出样例
95 3

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B04
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
int second(int a[],int n,int *count)
{
    int max =a[0];
    for(int i = 1;i<n;i++)
    if(a[i]>max)max = a[i];
    int second = -1;
    for(int i = 0;i<n;i++)
    {
        if(a[i]==max)
        continue;
        if(*count == 0)
        {
            second = a[i];
            *count = 1;
        }
        else if(second<a[i])
        {
            second = a[i];
            *count = 1;
        }
        else if(second == a[i])
        (*count)++;
    }
    return second;
}
int main()
{
    int n;scanf("%d",&n);
    int a[n];
    for(int i = 0;i<n;i++)
    scanf("%d",&a[i]);
    int count = 0;
    int Second = second(a,n,&count);
    printf("%d %d",Second,count);
    

    return 0;
}