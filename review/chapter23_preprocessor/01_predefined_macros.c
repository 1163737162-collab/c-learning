/*
第 1 题　宏常量与编译信息（讲义第 1～3 页）

题目
1. 用 #define 定义 CAPACITY，值为 8。把现在写死的数组长度换成 CAPACITY，使用 sizeof 计算并打印元素个数。
2. 编写无参数的函数式宏 SHOW_BUILD()。用一次 printf 输出 __FILE__、__LINE__、__DATE__、__TIME__ 和 __STDC__。
   将长宏拆成多行练习续行符。宏名和参数列表之间紧挨着，分号写在调用处。
3. 在 main 的两个连续源代码行调用 SHOW_BUILD()，比较两次输出的行号。

预期输出和自查
capacity = 8
file = <源文件路径>, line = <第一次调用所在行>, date = <编译日期>, time = <编译时间>, STDC = 1
file = <源文件路径>, line = <第二次调用所在行>, date = <编译日期>, time = <编译时间>, STDC = 1
实际路径取决于编译命令。日期和时间来自编译时，两次行号差 1。

额外挑战（可选，讲义第 13 页）
在一次调用前加 #line 250 "practice.c"，观察下一行的文件名和行号。
*/

#include <stdio.h>

// TODO 定义 CAPACITY 和 SHOW_BUILD()。

int main(void)
{
    int slots[1] = {0}; // TODO 改用 CAPACITY。

    printf("capacity = %zu\n", sizeof slots / sizeof slots[0]);
    // TODO 在相邻两行调用 SHOW_BUILD()。
    return 0;
}
