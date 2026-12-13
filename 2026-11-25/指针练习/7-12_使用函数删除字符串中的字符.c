/*
7-12 使用函数删除字符串中的字符


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571083

输入一个正整数 repeat，0<repeat<10，做 repeat 次下列运算：

输入一个字符串 str，再输入一个字符 c，将字符串 str 中出现的所有字符 c 删除。

要求定义并调用函数 delchar(str, c)，形参 str 为字符指针，c 为 char，函数返回类型为 void。

输入样例（已移除题面括号内说明）：

3
happy new year
a
bee
e
111211
1

输出样例（已移除题面括号内说明）：

result: hppy new yer
result: b
result: 2
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include <string.h>
void delchar(char *str,char c);
int main ()
{
    int repeat;scanf("%d",&repeat);
    getchar();
    int  ch;
    for(int i = 0;i<repeat;i++)
    {
        char str[100];fgets(str,sizeof(str),stdin);
        if(strchr(str,'\n')==NULL)
        while((ch=getchar()) != '\n'&&ch !=EOF)
        {}
        char c;scanf("%c",&c);
        getchar();
        delchar(str,c);
        str[strcspn(str,"\n")]='\0';
        puts(str);
    }
    return 0;
}
void delchar (char *str,char c)
{
    char *j = str;char *i = str;
    while(*j)
    {
        if(*j!=c)
        {
            *i = *j;
            i++;
        }
        j++;
    }
    *i='\0';
}
