/*
第 3 题　宏参数的重复求值（讲义第 5～8 页）

题目
1. 展开 MAX_VALUE(x++, y++)。先写出比较时两个参数各自的值，再看哪个变量会在被选中的分支中自增一次。
2. 实现 max_int。重置 x、y 后，分别求得 x++、y++ 的值，再把两个结果传给 max_int，对照宏和函数版本的结果。
3. 保留面向 int 的函数签名，再用 MAX_VALUE 比较 3.5 和 4.75，打印两位小数。

预期输出
macro    x=6 y=10 max=9
function x=6 y=9 max=8
double max=4.75

提示
题里的 x、y 是两个不同的变量。不要把两处都换成同一个变量的自增，也不要把自增表达式传给第 2 题的 SQUARE 宏。

额外挑战（可选，讲义第 7 页）
写一个接收类型名和元素个数的 ARRAY_BYTES(type, count) 宏。验证 ARRAY_BYTES(int, 3) 和 sizeof(int[3]) 的结果相等。
*/

#include <stdio.h>

#define MAX_VALUE(a, b) ((a) > (b) ? (a) : (b))

static int max_int(int a, int b)
{
    // TODO 返回两个整数中较大的一个。
    (void)b;
    return a;
}

int main(void)
{
    int x = 5;
    int y = 8;
    int macro_result = MAX_VALUE(x++, y++);

    printf("macro    x=%d y=%d max=%d\n", x, y, macro_result);

    x = 5;
    y = 8;
    // TODO 分别计算自增表达式，再把它们的值传给 max_int。
    int function_result = max_int(x, y);
    printf("function x=%d y=%d max=%d\n", x, y, function_result);

    // TODO 用 MAX_VALUE 比较 3.5 和 4.75。
    double double_result = 0.0;
    printf("double max=%.2f\n", double_result);
    return 0;
}
