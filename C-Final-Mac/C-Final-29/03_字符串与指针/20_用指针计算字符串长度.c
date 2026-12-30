/*
第 20 题    用指针计算字符串长度
扫描卷第 3 页

题目要求
用指针遍历一行字符串并统计长度。禁止调用 strlen。

输入
读入完整一行，可能包含空格。本地使用不超过 999 个 ASCII 字符的输入，行末换行不算在内。

输出
输出一个整数，表示这行内容的长度。空格算一个字符，字符串结束标记不计入长度。

样例 1  输入
    hello C
样例 1  输出
    7

自查
想想 fgets 保存的换行符与字符串结束标记有什么不同。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 20 可核对 4 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
int main()
{
    char s[1001];
    fgets(s,sizeof(s),stdin);
    char *p = s;int count = 0;
    while(*p++ && *p != '\n')
    count++;
    printf("%d",count);
    return 0;
}