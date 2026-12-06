/*
第 2 题　宏的两层括号（讲义第 3～5 页）

题目
1. 先运行给出的两个错误示例。设 n = 5，手写 SQUARE_BAD(n + 1) 与 10 * DOUBLE_BAD(n) 的展开结果，再算出各自的结果。
2. 修正 SQUARE 和 DOUBLE。给宏体中的每个参数加括号，再给整个表达式加括号。
3. 运行程序，检查两种括号分别修正了哪一类优先级问题。

预期输出
SQUARE_BAD = 11, SQUARE = 36
DOUBLE_BAD = 55, DOUBLE = 100

额外挑战（可选）
在第二个用例后再测 10 * DOUBLE(n - 2)，预期为 60。用 clang -E -P 观察 printf 中的表达式。
*/

#include <stdio.h>

#define SQUARE_BAD(x) x * x
#define DOUBLE_BAD(x) (x) + (x)

// TODO 将下面两个占位替换为正确的宏表达式。
#define SQUARE(x) (x)
#define DOUBLE(x) (x)

int main(void)
{
    int n = 5;

    printf("SQUARE_BAD = %d, SQUARE = %d\n", SQUARE_BAD(n + 1), SQUARE(n + 1));
    printf("DOUBLE_BAD = %d, DOUBLE = %d\n", 10 * DOUBLE_BAD(n), 10 * DOUBLE(n));
    return 0;
}
