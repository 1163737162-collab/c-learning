/*
7-13 输出学生成绩


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571084

本题要求编写程序，根据输入学生的成绩，统计并输出学生的平均成绩、最高成绩和最低成绩。建议使用动态内存分配实现。

输入格式： 第一行给出一个正整数 N，表示学生个数。接下来一行给出 N 个学生的成绩，数字间以空格分隔。

输出格式：

average = 平均成绩
max = 最高成绩
min = 最低成绩

结果均保留两位小数。

输入样例：

3
85 90 95

输出样例：

average = 90.00
max = 95.00
min = 85.00
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
int main()
{
    int N;scanf("%d",&N);
    int *p=(int)malloc(N*sizeof(int));
    for(int i = 0;i<N;i++)
    {
        scnaf("%d",p);
        p++;
    }


    return 0;
}