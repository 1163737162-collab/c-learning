/*
第 19 题    指针统计空格数量
扫描卷第 1 页

题目要求
使用指针遍历字符串，统计普通空格的数量。连续空格要逐个计数，制表符不算空格。

输入
读入完整一行，可能包含空格。本地使用不超过 999 个 ASCII 字符的输入，行末换行不算在内。

输出
输出一个整数，表示空格总数。

样例 1  输入
    C  is fun
样例 1  输出
    3

自查
试一试连续空格、开头和结尾的空格，以及空行。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 19 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>

int main()
{
    char arr[1001];
    fgets(arr,sizeof(arr),stdin);
    int count = 0;
    char *p =arr;
    while(*p)
    {
        if(*p==' ')
        count++;
        p++;
    }
    printf("%d",count);
    return 0;
}
