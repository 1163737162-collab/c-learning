/*
第 02 题    字符类型判断
扫描卷第 2 页

题目要求
读入一个字符，判断它属于英文字母、数字字符还是其他字符。大小写字母都算字母。

输入
一行只有一个待判断的字符，它也可能是一个普通空格。

输出
英文字母输出 1，数字字符输出 2，其余输出 3。

样例 1  输入
    Z
样例 1  输出
    1

自查
分别试试大写 Z、小写 a、字符 0 和空格。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 02 可核对 6 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch;scanf("%c",&ch);
    if(isalpha(ch))
    printf("1");
    else if(isdigit(ch))
    printf("2");
    else 
    printf("3");
    return 0;
}
