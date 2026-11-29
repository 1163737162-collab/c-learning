/*
7-11 使用函数实现字符串复制


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571082

输入一个正整数 repeat，0<repeat<10，做 repeat 次下列运算：

输入一个字符串 t 和一个正整数 m，将字符串 t 中从第 m 个字符开始的全部字符复制到字符串 s 中，再输出字符串 s。

要求定义并调用函数 strmcpy(s, t, m)，形参 s、t 为字符指针，m 为 int，返回类型为 void。当字符串长度小于 m 时，输出 error input。

输入样例（已移除题面括号内说明）：

3
happy new year1
7
happy
1
new
4

输出样例（已移除题面括号内说明）：

new year
happy
error input
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include <string.h>
void strmcpy(char *s,char*t,int m);
int main()
{
    int repeat;scanf("%d",&repeat);
    getchar();
    for(int i = 0;i<repeat;i++)
    {
        char t[100],s[100];if(fgets(t,100,stdin)==NULL)return 0;
        t[strcspn(t,"\n")] = '\0';
        int m = 0;scanf("%d",&m);
        if(m<1||m>(int)strlen(t))
        puts("error input");
        else
        {
        strmcpy(s,t,m);
        puts(s);
        }
    }
    return 0;
}
void strmcpy(char*s,char*t,int m)
{
     t += m-1;
    while(*s++=*t++)
    {}

}