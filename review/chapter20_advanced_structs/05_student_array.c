/*
第 5 题　查找结构体数组中的最高分（讲义第 7～8 页）

题目
1. 完成 top_student，返回成绩最高的学生的地址。
2. 最高分相同时，返回最先出现的学生。count 为 0 时返回 NULL。
3. 把返回的指针交给现有的 print_top，观察两组数据的结果。

预期输出
Lin: 92
空名单

提示
先处理空名单，再比较分数。函数返回的地址应当指向传入数组中的一个元素。
*/

#include <stdio.h>

struct Student
{
    char name[20];
    int score;
};

static const struct Student *top_student(const struct Student students[], size_t count)
{
    // TODO：找出第一个最高分学生，返回它在数组里的地址。
    const struct Student *top = NULL;
    if (students == NULL || count == 0)
    return NULL;
    top = &students[0];
    for(size_t i = 1; i < count;i++)
    {
        if(students[i].score>top->score)
        top = &students[i];
    }
    return top;
}

static void print_top(const struct Student *student)
{
    if (student == NULL)
    {
        puts("空名单");
        return;
    }

    printf("%s: %d\n", student->name, student->score);
}

int main(void)
{
    const struct Student students[] = {{"Zhao", 82}, {"Lin", 92}, {"Chen", 92}};

    print_top(top_student(students, sizeof(students) / sizeof(students[0])));
    print_top(top_student(NULL, 0));
    return 0;
}
