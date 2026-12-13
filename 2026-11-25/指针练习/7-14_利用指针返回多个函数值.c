/*
7-14 利用指针返回多个函数值


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571085

读入 n 个整数，调用 max_min() 函数求这 n 个数中的最大值和最小值。

输入格式： 输入有两行：第一行为 n 值；第二行为 n 个数。

输出格式： 输出最大值和最小值，格式见样例。

输入样例：

5
8 9 12 0 3

输出样例：

max = 12
min = 0
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include <stdlib.h>
void max_min(int *max,int *min ,int *p,int n);
int main()
{
    int n;scanf("%d",&n);
    int *p = (int*)malloc(sizeof(int)*n);
    if(p==NULL)return 1;
    int *pp = p;
    for(int  i = 0;i<n;i++,p++)
    scanf("%d",p);
    int max = *pp,min = *pp;
    max_min(&max,&min,pp,n);
    printf("max = %d\n",max);
    printf("min = %d\n",min);
    free(pp);
    return 0;
}
void max_min(int *max,int *min,int *p,int n)
{
    for(int i = 0;i<n;i++,p++)
    {
        if(*p>*max)
        *max = *p;
        else if(*p<*min)
        *min = *p;
    }
}