/*
第 4 题　读写带格式的成绩记录（讲义第 17～19 页）

题目
1. 用 fprintf 把 records 写进临时文件，每行一组编号和成绩。
2. 回到开头，用 fscanf 依次读入一个 int 编号和一个 double 成绩。
3. 每次成功赋值两项才打印，并统计记录数。遇到读错误时用 ferror 报告。
4. 本题文件只包含框架中的两条有效记录。成绩统一显示一位小数。

示例输入（写在代码里）
7 82.5
9 90.0

预期输出
7 82.5
9 90.0
记录数：2

提示
fprintf 打印 double 可用 %.1f，fscanf 读进 double 指针用 %lf。
*/

#include <stdio.h>

struct Record
{
    int id;
    double score;
};

int main(void)
{
    const struct Record records[] = {{7, 82.5}, {9, 90.0}};
    FILE *file = tmpfile();
    if (file == NULL)
    {
        perror("tmpfile");
        return 1;
    }

    // TODO：写入两条记录，定位到开头，再按赋值项数读取和统计。
    (void)records;
    return fclose(file) == 0 ? 0 : 1;
}
