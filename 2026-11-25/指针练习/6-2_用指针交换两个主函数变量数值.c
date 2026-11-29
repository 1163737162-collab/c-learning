/*
6-2 用指针交换两个主函数变量数值


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/6?problemSetProblemId=2125422177492205569

本题目要求调用子函数 swap，完成主函数两个整型变量 a 和 b 的交换后，在主函数中输出结果。

函数接口： void swap(int *data1, int *data2);

该函数接受两个整型指针参数，将两个指针所指向的整数值交换。主函数输入两个整数，调用函数并输出结果。

输入样例：

3 4

题面输出样例：

原始值：
a = 3, b = 4
a = 4, b = 3

题面说明： 当时页面展示的裁判程序还带有输入提示和“交换后的结果”提示，与上述输出样例不完全一致。重新在线提交时请核对当前 PTA 题面；本文件不擅自补改样例。
*/

#include <stdio.h>

// 只需补写下面这个函数。当前函数体是占位框架，还没有实现题目要求。
// ===== 作答区开始：提交 PTA 时只复制此处的函数 =====
void swap(int *data1, int *data2)
{
    // TODO：在这里完成函数。
    int temp  = *data1;
    *data1 = *data2;
    *data2 = temp;
}
// ===== 作答区结束 =====

// 以下是按已保存题面编写的本地测试框架，补完上面的函数后可直接运行。
int main(void)
{
    int a, b;
    if (scanf("%d%d", &a, &b) != 2) return 0;
    printf("原始值：\na = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
