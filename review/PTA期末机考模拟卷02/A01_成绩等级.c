/*
模拟卷 02    A01  成绩等级    程序填空题    建议 2 分钟

输入一个 0～100 的整数成绩。
90 分及以上输出 A，75～89 输出 B，60～74 输出 C，其余输出 D。

输入样例
75
输出样例
B

替换 BLANK_1 至 BLANK_3，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A01
*/

#include <stdio.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    if (x>=90) puts("A");
    else if (x>=75&&x<=89) puts("B");
    else if (x>=60&&x<=74) puts("C");
    else puts("D");
    return 0;
}
