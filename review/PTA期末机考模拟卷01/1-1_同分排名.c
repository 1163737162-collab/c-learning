/*
PTA 期末机考模拟卷 01 · 1-1 同分排名
程序填空题｜6 分，每空 1 分

现有两名学生，按成绩从高到低输出。成绩相同，学号小的排在前面。
每名学生的学号和成绩要始终对应。若需要交换，必须交换完整的结构体。

输入：两行，每行两个整数，依次为学号和成绩。学号是不同的正整数，成绩为 0～100。
输出：按排名输出两行，每行先输出学号，再输出成绩，中间一个空格。

输入样例
102 88
101 88
输出样例
101 88
102 88

作答：将下面的 BLANK_1 到 BLANK_6 各替换为一个表达式，保留原有分号。
第 1、2 空读入第一位学生。第 3、4 空判断是否应当交换，第 5、6 空完成交换。
*/

#include <stdio.h>

struct Student
{
    int num;
    int score;
};

void Swap(struct Student *left, struct Student *right);

int main(void)
{
    struct Student first, second;
    scanf("%d%d", &first.num, &first.score);
    scanf("%d%d", &second.num, &second.score);

    if ((first.score<second.score) || (first.score == second.score && (first.num>second.num)))
        Swap(&first, &second);

    printf("%d %d\n", first.num, first.score);
    printf("%d %d\n", second.num, second.score);
    return 0;
}

void Swap(struct Student *left, struct Student *right)
{
    struct Student temp = *left;
    *left = *right;
    *right = temp;
}
