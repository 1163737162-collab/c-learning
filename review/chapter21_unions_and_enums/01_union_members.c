/*
第 1 题　初始化并访问联合体成员（讲义第 1～3 页）

题目
1. 声明 union Value，包含 int 类型的 count 和 double 类型的 temperature。
2. 初始化一个 Value，把 count 设为 42 并打印。
3. 用同一个联合体保存温度 23.5，再打印 temperature。每次打印刚写入的成员。

预期输出
count=42
temperature=23.5

提示
联合体成员共用存储空间。访问成员的语法和结构体一样。
*/

#include <stdio.h>

// TODO：声明 union Value。
union Value
{
    int count;
    double temperature;
};

int main(void)
{
    // TODO：初始化并打印 count，再写入和打印 temperature。
    union Value v;
    v.count = 42;
    printf("count = %d\n",v.count);
    v.temperature = 23.5;
    printf("temperature = %.1f\n",v.temperature);
    return 0;
}
