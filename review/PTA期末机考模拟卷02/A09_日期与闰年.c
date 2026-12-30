/*
模拟卷 02    A09  日期与闰年    程序填空题    建议 3 分钟

输入一个合法日期，依次为年、月、日，年份为 1900～2100。
用结构体按值传参，返回这一年还剩多少天，不含输入当天。
一年有 365 或 366 天。整百年份只有能被 400 整除时才是闰年。

输入样例
2024 12 25
输出样例
6

替换 BLANK_1 至 BLANK_4，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A09
*/

#include <stdio.h>

struct Date { int year, month, day; };

int remaining(struct Date d)
{
    int a[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int y = d.year;
    if (d.year % 4 == 0 && d.year % 100 != 0 || d.year %400 == 0)
        a[2] = 29;
    int sum = a[d.month] - d.day;
    for (int i = d.month + 1; i <= 12; i++)
        sum += a[i];
    return sum;
}

int main(void)
{
    struct Date x;
    scanf("%d%d%d", &x.year, &x.month, &x.day);
    printf("%d\n", remaining(x));
    return 0;
}
