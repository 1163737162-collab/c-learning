/*
第 2 题　比较结构体和联合体的布局（讲义第 2～4 页）

题目
1. 声明 union Shared，使其成员名和类型和 struct Separate 相同。
2. 用两个对象比较各自成员地址。将相关地址转为 void * 后比较，
   检查每个成员是否都从对象的起始地址开始。
3. 打印两个类型的 sizeof 和 _Alignof。检查联合体是否装得下每个成员，
   以及大小是否为自己的对齐值的整数倍。

自查输出（数字尺寸以本机实测为准）
结构体的所有成员都从对象起始地址开始: 0
联合体的所有成员都从对象起始地址开始: 1
联合体装得下每个成员: 1
联合体大小是其对齐值的倍数: 1

提示
本题可以只比较地址是否相等，无需打印地址。用 %zu 输出大小和对齐值。
*/

#include <stdio.h>

struct Separate
{
    char label[5];
    int number;
};

// TODO：声明 union Shared。
union Shared
{
    char label[5];
    int number;
};

int main(void)
{
    // TODO：创建两个对象，比较地址并打印结果。
    struct Separate s = {0};
    union Shared u = {0};
    void *S_label = (void *)&s.label;
    void *S_number = (void *)&s.number;
    void *U_label = (void*)&u.label;
    void *U_number = (void*)&u.number;
    printf("&s.label = %p\n",S_label);
    printf("&s.number = %p\n",S_number);
    printf("&u.label = %p\n",U_label);
    printf("&u.number = %p\n",U_number);
    // TODO：打印两种类型的大小、对齐值和自查结果。
    return 0;
}
