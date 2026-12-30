/*
模拟卷 02    A02  统计数字零    程序填空题    建议 2 分钟

输入一个 0～1000000000 的十进制整数，统计数值中数字 0 的个数。
输入 0 时按一位数字处理。

输入样例
10020
输出样例
3

替换 BLANK_1 至 BLANK_3，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A02
*/

#include <stdio.h>

int main(void)
{
    int x, count = 0;
    scanf("%d", &x);
    do
    {
        if (x%10==0)
            count++;
        x = x/10;
    } while (x);
    printf("%d\n", count);
    return 0;
}
