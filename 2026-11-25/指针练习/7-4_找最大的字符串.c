/*
7-4 找最大的字符串


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571075

输入 5 个字符串，输出其中最大的字符串。

输出格式： Max is: 字符串，结尾换行。

输入样例：

peach
pear
melon
orange
berry

输出样例：

Max is: pear
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include<string.h>
int main ()
{
    char str[5][100];
    for(int i = 0;i<5;i++)
    {
        scanf("%s",str[i]);
    }
    char *max = str[0];
    for(int i = 1; i<5;i++)
    {
        if(strcmp(str[i],max)>0)
        max = str[i];
    }
    printf("Max is: %s",max);
    return 0;
}