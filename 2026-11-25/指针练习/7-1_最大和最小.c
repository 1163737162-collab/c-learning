/*
7-1 最大和最小

PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571072
作者：薛礼    单位：湖北汽车工业学院

题目要求：
请使用指针法（间接访问）编写程序，程序的功能是从键盘输入 10 个数，
求其最大值和最小值的差。

输入格式：
输入 10 个整数。

输出格式：
原题此栏写为“无”；按题目要求及样例输出最大值与最小值的差。

输入样例：
1 2 3 4 5 6 7 8 9 10

输出样例：
9

2026-11-26 已核对 PTA 原题。
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
int main ()
{
    int a[10];
    for(int *p = a ;p<a+10;p++)
    scanf("%d",p);
    int max=*a,min = *a;
    for(int *p= a;p<a+10;p++)//用指针移动
    {
        if(*p>max)
        max = *p;
        if(*p<min)
        min = *p;
    }
    printf("%d\n",max - min);
    return 0;
}