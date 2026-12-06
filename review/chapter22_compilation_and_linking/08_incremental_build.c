/*
第 8 题　修改源文件后有针对性地重新编译（讲义第 2、7～8 页）

题目
1. 先用框架分别生成报告和分数模块的两个目标文件。把它们链接并运行。
2. 补全 print_report，调用 ch22_score_adjust，并通过
   ch22_score_limit 输出“调整后的分数/上限”。
3. 先用旧的两个目标文件重新链接一次。观察新生成的可执行文件
   打印什么，然后重新编译本文件并链接运行。
4. 记录这次哪些文件需要重新生成。用 nm 检查重新编译前后，
   报告的目标文件里多出了哪些未定义符号。

框架初始输出
score=todo

补完并重新编译后的预期输出
score=72/100

额外挑战
把 chapter22_score.c 中上限改成 120。只重新编译改动过的模块并链接，
应得到 score=72/120。观察完后可把上限恢复为 100。
*/

#include <stdio.h>
#include "chapter22_score.h"

static void print_report(int current, int extra)
{
    // TODO：调用模块函数，使用模块上限，替换下面的占位输出。
    (void)current;
    (void)extra;
    puts("score=todo");
}

int main(void)
{
    print_report(70, 2);
    return 0;
}
