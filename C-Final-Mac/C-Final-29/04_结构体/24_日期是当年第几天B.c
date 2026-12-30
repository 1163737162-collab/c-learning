/*
第 24 题    日期是当年第几天B
扫描卷第 16 页

题目要求
定义包含年、月、日的结构体。编写函数 days，形参是一个日期结构体变量，返回这一天在当年排第几。
在 main 中读入数据、调用 days 并打印返回值。保留函数名和大小写，考虑闰年。

输入
一行三个以空格分隔的整数，依次为年、月、日。保证日期合法。

输出
一个整数，表示这一天是当年的第几天。1 月 1 日算第 1 天。

样例 1  输入
    2000 1 31
样例 1  输出
    31

自查
这次要把整个结构体按值传入函数。用 2 月 29 日和 12 月 31 日测试。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 24 可核对 5 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
struct Date
{
    int year;
    int month;
    int day;
};
int day (struct Date *p);
int main()
{
    struct Date date;
    scanf("%d%d%d",&date.year,&date.month,&date.day);
    printf("%d",day(&date));
    return 0;
}
int day (struct Date *p)
{
    int sum = p->day;
    int days[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if((p->year % 4 == 0 && p->year % 100 != 0)||p->year % 400 == 0)
    days[2] = 29;
    for(int i = 1;i<p->month;i++)
    sum += days[i];
    return sum;
}