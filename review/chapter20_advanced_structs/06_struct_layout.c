/*
第 6 题　测量结构体的成员偏移与对齐（讲义第 9～12 页）

题目
1. 对两种结构体分别打印每个成员的 offsetof，再打印 sizeof 和 _Alignof。
2. 运行前先画出你预测的布局。运行后指出成员之间和结构体末尾的填充字节数。
3. 检查下面三项，成立时各打印 1，否则打印 0。

自查输出（布局数字以本机实测为准）
第一个成员偏移为 0: 1
内嵌成员的偏移可被其对齐值整除: 1
两个结构体的大小各自是其对齐值的倍数: 1

提示
offsetof 在 <stddef.h> 中定义，形式是 offsetof(类型, 成员名)。
sizeof、_Alignof 和 offsetof 的值都可以用 %zu 打印。
*/

#include <stddef.h>
#include <stdio.h>

struct Inner
{
    char flag;
    int value;
};

struct Outer
{
    char kind;
    struct Inner inner;
    char end;
};

int main(void)
{
    // TODO：打印两种结构体的成员偏移、大小和对齐值。
    printf("offsetof(struct Inner, flag) = %zu\n", offsetof(struct Inner, flag));
    printf("offsetof(struct Inner, value) = %zu\n", offsetof(struct Inner, value));
    printf("sizeof(struct Inner) = %zu\n", sizeof(struct Inner));
    printf("_Alignof(struct Inner) = %zu\n", _Alignof(struct Inner));
    printf("offsetof(struct Outer, kind) = %zu\n", offsetof(struct Outer, kind));
    printf("offsetof(struct Outer, inner) = %zu\n", offsetof(struct Outer, inner));
    printf("offsetof(struct Outer, end) = %zu\n", offsetof(struct Outer, end));
    printf("sizeof(struct Outer) = %zu\n", sizeof(struct Outer));   
    printf("_Alignof(struct Outer) = %zu\n", _Alignof(struct Outer));
    // TODO：打印三项自查结果。
    return 0;
}
