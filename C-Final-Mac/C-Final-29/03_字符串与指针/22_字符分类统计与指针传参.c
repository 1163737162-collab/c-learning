/*
第 22 题    字符分类统计与指针传参
扫描卷第 15、30 页

题目要求
在 main 中定义字符数组并读入一行，调用 s_count 统计数字、英文字母、普通空格和其他字符。
s_count 的所有形参都必须是指针。用指针将四个 int 计数值传回 main，由 main 输出。
不得使用全局变量传回结果，函数名区分大小写。

输入
一行不超过 999 个字符。行末换行不参与分类。

输出
依次输出数字、字母、空格、其他字符的个数，相邻两个数之间用一个空格分隔。

样例 1  输入
    IPad3.6_5 Note
样例 1  输出
    3 8 1 2

自查
四项的和应该等于输入行的有效长度。下划线归哪一类？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 22 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#include <ctype.h>
void s_count(char *p,int *digit,int *alpha,int *space,int *num);
int main()
{
    int digit = 0,alpha = 0,space = 0,num = 0;
    char str[1001];
    fgets(str,sizeof(str),stdin);
    s_count(str,&digit,&alpha,&space,&num);
    printf("%d %d %d %d",digit,alpha,space,num);
    return 0;
}
void s_count(char *p,int *digit,int *alpha,int *space,int *num)
{
    while(*p && *p != '\n')
    {
        if(isdigit(*p))
        (*digit)++;
        else if(isalpha(*p))
        (*alpha)++;
        else if(*p==' ')
        (*space)++;
        else
        (*num)++;
        p++;
    }
}
