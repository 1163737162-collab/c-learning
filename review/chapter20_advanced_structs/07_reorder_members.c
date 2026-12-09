/*
第 7 题　调整结构体成员顺序（讲义第 12～14 页）

题目
1. 写出 struct Reordered，保留 struct Scattered 的三个成员及其类型，
   把两个 char 成员排在一起。
2. 对两个类型分别打印 sizeof、_Alignof 和三个成员的 offsetof。
3. 计算两个类型各自的总填充字节数。观察顺序改变后填充量是否减少，
   并打印两种类型的填充量。

自查项目
每种类型的第一个成员的偏移为 0。
总填充量等于结构体大小减去三个成员各自的大小之和。
你的编译器可能给出不同的尺寸，按偏移值解释差异。

额外挑战（可选）
在本机 Clang 中，用 #pragma pack(push, 1) 和 #pragma pack(pop)
围住第三个结构体的声明，声明与 Scattered 相同的成员。比较三种布局。
*/

#include <stddef.h>
#include <stdio.h>

struct Scattered
{
    char start;
    int number;
    char end;
};

// TODO：定义 struct Reordered。
struct Reordered
{
    char start;
    char end;
    int number;
};

int main(void)
{
    // TODO：对比两个结构体的布局和填充量。
    printf("offsetof(struct Scattered, start) = %zu\n", offsetof(struct Scattered, start));
    printf("offsetof(struct Scattered, number) = %zu\n", offsetof(struct Scattered, number));
    printf("offsetof(struct Scattered, end) = %zu\n", offsetof(struct  Scattered, end));
    printf("sizeof(struct Scattered) = %zu\n", sizeof(struct Scattered));
    printf("_Alignof(struct Scattered) = %zu\n", _Alignof(struct Scattered));
    printf("offsetof(struct Reordered, start) = %zu\n", offsetof(struct Reordered, start));
    printf("offsetof(struct Reordered, end) = %zu\n", offsetof(struct Reordered, end));
    printf("offsetof(struct Reordered, number) = %zu\n", offsetof(struct Reordered, number));
    printf("sizeof(struct Reordered) = %zu\n", sizeof(struct Reordered));
    printf("_Alignof(struct Reordered) = %zu\n", _Alignof(struct Reordered));
    size_t scattered_padding = sizeof(struct Scattered) - (sizeof(char) + sizeof(int) + sizeof(char));
    size_t reordered_padding = sizeof(struct Reordered) - (sizeof(char) + sizeof(int) + sizeof(char));
    printf("Scattered 填充量 = %zu\n", scattered_padding);
    printf("Reordered 填充量 = %zu\n", reordered_padding);
    return 0;
}
