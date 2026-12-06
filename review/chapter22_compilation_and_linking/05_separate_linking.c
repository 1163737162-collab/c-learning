/*
第 5 题　分开编译两个源文件（讲义第 7～8 页）

题目
1. 在本文件引入 chapter22_score.h。
2. 补全 show_score。先调用另一个源文件里的 ch22_score_adjust，
   再读取它定义的全局变量 ch22_score_limit。
   输出格式为“调整后的分数/上限”，如示例所示。
3. 两个 .c 分别编译为 .o，再把两个 .o 放进同一条链接命令。
4. 比较两个 .o 的 nm 输出，找出每个符号的定义在哪一个文件里。
   完成前，调用端的 .o 还没有对这两个符号的引用。

预期输出
82/100
46/100
*/

#include <stdio.h>

// TODO：引入模块头文件。

static void show_score(int current, int extra)
{
    // TODO：调用模块函数，读取全局变量，打印分数和上限。
    (void)current;
    (void)extra;
}

int main(void)
{
    show_score(75, 7);
    show_score(50, -4);
    return 0;
}
