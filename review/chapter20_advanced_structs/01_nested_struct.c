/*
第 1 题　访问嵌套结构体（讲义第 1～2 页）

题目
1. 在 struct Student 里加入一个 struct Date 类型的 birthday 成员。
2. 初始化学生，姓名为 Lin，学号为 20260101，生日为 2008 年 8 月 6 日。
3. 打印这个学生的信息，月份和日期用两位数字表示。

预期输出
Lin 20260101 2008-08-06

提示
访问日期成员时需要经过 student 和 birthday 两层。月份、日期可用 %02d。
*/

#include <stdio.h>
#include <string.h>

struct Date
{
    int year;
    int month;
    int day;
};

struct Student
{
    char name[20];
    char id[20];
    // TODO：声明 birthday。
    struct Date birthday;
};

int main(void)
{
    // TODO：初始化整份学生信息。
    struct Student student = {0};
    strcpy(student.name,"lin");
    strcpy(student.id,"345r32");
    student.birthday.year   = 2004;
    student.birthday.month = 9;
    student.birthday.day = 4;

    // TODO：打印姓名、学号和生日。
    printf("%s %s %d--%d--%d",student.name,student.id,student.birthday.year,student.birthday.month,student.birthday.day);
    return 0;
}
