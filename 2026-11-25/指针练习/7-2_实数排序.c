/*
7-2 实数排序


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571073

本题要求编写程序，输入 n 个实数，使用指针引用的方式将它们按从大到小的顺序排列。

输入格式： 第一行给出正整数 n，2≤n≤10；第二行给出 n 个实数，以空格分隔。

输出格式： 输出从大到小排好序的 n 个数，保留两位小数。每个数之间空一格，行末没有空格。

输入样例：

5
3.2 5.4 6.12 2.51 4.23

输出样例：

6.12 5.40 4.23 3.20 2.51
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
int main ()
{
    int n;scanf("%d",&n);
    double a[n];
    for(double *p=a;p<a+n;p++)
    scanf("%lf",p);
    for(int i = 0;i<n-1;i++)
    {
        int flag = 1;
        for(double *p =a;p<a+n-1-i;p++)
        if(*p<*(p+1))
        {
            double temp = *p;
            *p = *(p+1);
            *(p+1) = temp;
            flag = 0;
        }
        if(flag)
        break;
    }
    for(double *p=a;p<a+n;p++)
    printf("%.2f ",*p);
    return 0;
}