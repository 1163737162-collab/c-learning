/*
第 3 题　用 typedef 命名结构体类型（讲义第 4～6 页）

题目
1. 把下面的结构体改成匿名结构体，并用 typedef 取名为 Point。
2. 用 Point 声明坐标为 (3, 5) 的 first，再把它整体赋值给 second。
3. 将 second 的 x 改为 9，打印两个点的坐标。

预期输出
first: (3, 5)
second: (9, 5)

额外挑战（可选）
在单独的一份临时文件里，写两个各自声明的匿名结构体变量，成员名和类型
完全相同。试着给它们做整体赋值，再与本题两个 Point 的赋值结果比较。
*/

#include <stdio.h>

// TODO：改写为 typedef，并把别名设为 Point。
typedef struct 
{
    int x;
    int y;
}Point;

int main(void)
{
    // TODO：声明两个点，完成初始化、赋值、修改和打印。
    Point first = {3,5};
    Point second = first;
    second.x = 9;
    printf("first: (%d,%d)\n",first.x,first.y);
    printf("second: (%d,%d)\n",second.x,second.y);
    return 0;
}
