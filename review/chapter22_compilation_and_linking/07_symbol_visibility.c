/*
第 7 题　区分模块公开函数和文件内辅助函数（讲义第 7～8 页扩展）

题目
1. 先编译并检查目标文件中的全局符号，找到 apply_bonus
   和 show_bonus。两者先按框架中写好的方式编译。
2. 修改 apply_bonus 的定义，使它只能在当前 .c 文件里按名称引用。
   show_bonus 保持外部链接，依然可以调用同文件内的辅助函数。
3. 用同样的命令重新编译，再比较 nm 筛选出的全局符号。
4. 修改前后都运行程序，核对结果。

预期输出（修改前后相同）
15

提示
命令里的 -gU 是 macOS 自带 nm 的写法，用来查看已定义的外部符号。
*/

#include <stdio.h>

// TODO：限制 apply_bonus 的链接属性。
int apply_bonus(int score)
{
    return score + 5;
}

void show_bonus(int score)
{
    printf("%d\n", apply_bonus(score));
}

int main(void)
{
    show_bonus(10);
    return 0;
}
