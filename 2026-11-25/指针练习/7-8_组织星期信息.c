/*
7-8 组织星期信息


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571079

输入一个正整数 repeat，0<repeat<10，做 repeat 次下列运算：

定义一个指针数组将下面的星期信息组织起来。输入一个字符串，在表中查找；若存在，输出该字符串在表中的序号，否则输出 -1。

Sunday  Monday  Tuesday  Wednesday  Thursday  Friday  Saturday

输入样例：

3
Tuesday
Wednesday
year

输出样例：

3
4
-1
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include <string.h>
int main ()
{
    char *str[]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    int repeat;scanf("%d",&repeat);
    for(int i = 0;i<repeat;i++)
    {
        char flag[20];
        scanf("%s",flag);
        char**p;
        for(p = str;p<str+7;p++)
        {
            if(strcmp(flag,*p)==0)
            {
                break;
            }
        }
        if(p==str+7)
        printf("-1\n");
        else
        printf("%d\n",(int)(p-str+1));
    }
    return 0;
}