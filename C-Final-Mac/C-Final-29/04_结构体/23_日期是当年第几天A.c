/*
第 23 题    日期是当年第几天A
扫描卷第 5、10 页

题目要求
定义结构体保存年、月、日。在 main 中读入并存入结构体变量，计算这一天在当年排第几天。注意闰年。

输入
一行三个以空格分隔的整数，依次为年、月、日。保证日期合法。

输出
一个整数，表示这一天是当年的第几天。1 月 1 日算第 1 天。

样例 1  输入
    2000 1 31
样例 1  输出
    31

自查
分别用 1900 年和 2000 年的 3 月 1 日做测试。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 23 可核对 5 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
struct Date
{
    int year;
    int month;
    int day;
};
int main()
{
    struct Date date;
    scanf("%d%d%d",&date.year,&date.month,&date.day);
    int days[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int year = date.year;
    if((year % 4 == 0 && year %100 != 0) || year % 400 == 0)
    days[2] = 29;
    int sum = date.day;
    for(int i = 1;i<date.month;i++)
    sum += days[i];
    printf("%d",sum);
    return 0;
}
