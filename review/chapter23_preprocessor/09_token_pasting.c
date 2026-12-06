/*
第 9 题　用 ## 生成函数名（讲义第 15～16 页）

题目
1. 编写 DEFINE_MAX(type)，展开为一个完整的 static 函数定义。传入 int 就生成 int_max，传入 float 就生成 float_max。
2. 用 ## 把类型记号和 _max 粘成函数名。形参和返回值用同一个 type，函数体返回两个值中较大的一个。
3. 删除两个临时函数，改为在文件作用域调用 DEFINE_MAX(int) 和 DEFINE_MAX(float)。main 的调用保持现在的形式。

预期输出
int_max = 3
float_max = 4.50

自查
用 clang -E -P 查看展开，确认出现 int_max 和 float_max 的定义。再把 int_max 的两个参数换成 -1 和 -2，预期为 -1。

额外挑战（可选）
定义 NUMBER_KIND 为 int，用两层宏先将 NUMBER_KIND 展开，再拼出 int_max。只替换 main 中的第一次调用名称，结果仍为 3。
*/

#include <stdio.h>

// TODO 用 DEFINE_MAX(int) 和 DEFINE_MAX(float) 的展开替换下面两个临时函数。
static int int_max(int x, int y)
{
    (void)y;
    return x;
}

static float float_max(float x, float y)
{
    (void)y;
    return x;
}

int main(void)
{
    printf("int_max = %d\n", int_max(2, 3));
    printf("float_max = %.2f\n", float_max(3.5f, 4.5f));
    return 0;
}
