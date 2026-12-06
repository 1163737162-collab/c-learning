/*
第 8 题　用 # 将宏参数转成字符串（讲义第 14～15 页）

题目
1. 补完 STRINGIFY_RAW(token)，用 # 将传入的记号直接转成字符串。
2. 补完 STRINGIFY(token)，让它通过再调用一层宏，先展开宏实参，再转成字符串。
3. 用下面三处调用比较 a + 1、LIMIT 和展开后的 LIMIT。观察两层宏分别在哪一步替换 LIMIT。

预期输出
expr = a + 1, value = 5
raw = LIMIT
expanded = 5

额外挑战（可选）
编写 PRINT_EXPR(expr)，一次调用既打印表达式原文，也打印整数结果。测试 PRINT_EXPR(a * 3)，预期是 expr = a * 3, value = 12。
*/

#include <stdio.h>

#define LIMIT 5

// TODO 分别实现直接字符串化和展开后字符串化。
#define STRINGIFY_RAW(token) "待填写"
#define STRINGIFY(token) "待填写"

int main(void)
{
    int a = 4;

    printf("expr = %s, value = %d\n", STRINGIFY_RAW(a + 1), a + 1);
    printf("raw = %s\n", STRINGIFY_RAW(LIMIT));
    printf("expanded = %s\n", STRINGIFY(LIMIT));
    return 0;
}
