/*
第 21 题    筛选大写ABCD
扫描卷第 8 页

题目要求
写一个函数，按原顺序输出输入中所有大写 A、B、C、D。保留重复出现的字符，忽略小写字母。

输入
读入完整一行，可能包含空格。本地使用不超过 999 个 ASCII 字符的输入，行末换行不算在内。

输出
符合条件的字符紧挨着输出。没有符合条件的字符时输出空行。

样例 1  输入
    A Apple a Day Keeps the Doctor Away
样例 1  输出
    AADDA

自查
不要改变字母出现的先后顺序。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 21 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#include <ctype.h>
int main()
{
    char str[10001];
    fgets(str,sizeof(str),stdin);
    char *p =str;int flag = 0;
    while(*p)
    {
        if(*p >= 'A' && *p <= 'D')
        {
            printf("%c",*p);
            flag = 1;
        }
        p++;
    }
    if(flag == 0)
    printf(" ");
    return 0;
}
