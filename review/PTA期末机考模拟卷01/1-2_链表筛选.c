/*
PTA 期末机考模拟卷 01 · 1-2 输出进步的学生
程序填空题｜6 分，每空 2 分

已建立一条不带哨兵的单链表。head 指向第一名学生，空表时为 NULL。
按链表原顺序输出第二次比第一次至少提高 10 分的学生，最后输出符合条件的人数。
只能遍历一次，不修改结点。无人达标或链表为空时，只输出一行 0。

输入：第一行是人数（0～30），随后每行依次是学号、第一次成绩、第二次成绩。
成绩均为 0～100 的整数。
输出：每名达标学生一行，学号和提高的分数之间用一个空格。最后一行是人数。

输入样例
4
101 65 75
102 90 88
103 66 75
104 40 78
输出样例
101 10
104 38
2

作答：只把 Report 里的三个 BLANK 替换为表达式。main 已按输入顺序把结点连好。
*/

#include <stdio.h>

struct Student
{
    int num;
    int before;
    int after;
    struct Student *next;
};

void Report(struct Student *head)
{
    int count = 0;
    struct Student *cur = head;
    while (cur != NULL)
    {
        if ((cur->after - cur->before)>=10)
        {
            printf("%d %d\n", cur->num, cur->after - cur->before);
            count++;
        }
        cur = cur->next;
    }
    printf("%d\n", count);
}

int main(void)
{
    struct Student students[30];
    int total;
    if (scanf("%d", &total) != 1 || total < 0 || total > 30)
        return 1;
    for (int index = 0; index < total; index++)
    {
        struct Student *cur = &students[index];
        scanf("%d%d%d", &cur->num, &cur->before, &cur->after);
        cur->next = index + 1 < total ? &students[index + 1] : NULL;
    }
    Report(total == 0 ? NULL : students);
    return 0;
}
