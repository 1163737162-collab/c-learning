/*
第 10 题　用 typedef 简化回调参数（讲义第 10 页，复习第 16 章）

题目
1. 用 typedef 定义 Transform，指向接受一个 int 并返回 int 的函数。
2. 实现 apply_all，把 src 的每个元素传给回调，并把结果写进 dest。
3. 测试两种回调：翻倍和取相反数。每次传入相同的源数组。
   如果指针或回调为空就返回 0，否则处理完返回 1。
   两组数组容量都至少是 count，且空间不重叠。自测数据不会溢出。

预期输出
翻倍：-4 0 6
相反数：2 0 -3
原数组：-2 0 3
*/

#include <stdio.h>

typedef int (*Transform)(int);

int apply_all(Transform transform, int *dest, const int *src, size_t count);
int twice(int a);
int fan(int a);
static void print_array(const char *label, const int *values, size_t count);

int main(void)
{
    int values[] = {-2, 0, 3};
    int results[3];
    size_t count = sizeof(values) / sizeof(values[0]);

    if (!apply_all(twice, results, values, count))
        return 1;
    print_array("翻倍：", results, count);

    if (!apply_all(fan, results, values, count))
        return 1;
    print_array("相反数：", results, count);

    print_array("原数组：", values, count);
    return 0;
}

int apply_all(Transform transform, int *dest, const int *src, size_t count)
{
    if (!transform || !dest || !src)
        return 0;

    for (size_t i = 0; i < count; i++)
        dest[i] = transform(src[i]);

    return 1;
}

int twice(int a)
{
    return 2 * a;
}

int fan(int a)
{
    return -a;
}

static void print_array(const char *label, const int *values, size_t count)
{
    printf("%s", label);
    for (size_t i = 0; i < count; i++)
        printf("%s%d", i == 0 ? "" : " ", values[i]);
    putchar('\n');
}
