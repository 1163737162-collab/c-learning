/*
PTA 期末机考模拟卷 01 · 2-1 各科成绩统计
函数题｜14 分

一个班有 rows 名学生，修读 cols 门课程。每一行是一名学生的各科成绩。
请按课程顺序，分别输出每门课的最高分、第一位获得最高分的学生编号、平均分。
学生按输入顺序从 1 开始编号。若多人并列，取编号最小者。

函数接口
void CourseReport(int score[][COURSE_N], int rows, int cols);

输入：第一行是学生人数（1～30）和课程数（1～5），随后每名学生一行。
成绩是 0～100 的整数。main 已读完所有数据，函数中不用再输入。
输出：每门课一行，三个结果之间各一个空格，平均分保留一位小数。不要输出提示语。

输入样例
3 2
80 90
95 70
95 91
输出样例
95 2 90.0
91 3 83.7

作答：只补全文件末尾的 CourseReport。保留裁判程序。
*/

#include <stdio.h>
#define STUD_N 30
#define COURSE_N 5

void CourseReport(int score[][COURSE_N], int rows, int cols);

int main(void)
{
    int score[STUD_N][COURSE_N];
    int rows, cols;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 1 || rows > STUD_N ||
        cols < 1 || cols > COURSE_N)
        return 1;
    for (int row = 0; row < rows; row++)
        for (int col = 0; col < cols; col++)
            scanf("%d", &score[row][col]);

    CourseReport(score, rows, cols);
    return 0;
}

void CourseReport(int score[][COURSE_N], int rows, int cols)
{
    int max[cols];
    for(int i = 0;i < cols ;i++)
    {
        int Index = 0;
        max[i] = score[Index][i];
        for(int j = 1;j<rows;j++)
        {
            if(max[i]<score[j][i])
            {
            max[i] = score[j][i];
            Index = j;
            }

        }
        double avg = 0;
        for(int k = 0;k<rows;k++)
        avg += (double)score[k][i]/rows;
        printf("%d %d %.1f",max[i],Index+1,avg);
        printf("\n");

    }
}
