/*
第 6 题　格式化字符串并判断截断（讲义第 15～17 页）

题目
1. 用格式 "ID=%d" 和数字 42，分别向大小为 6 和 5 的数组写入。
2. 保存每次 snprintf 的返回值。若返回值为负数，报告格式化失败。
3. 用返回值和实际容量判断是否截断，打印缓冲区内容和返回值。

预期输出
容量 6：ID=42，返回 5，完整
容量 5：ID=4，返回 5，截断

提示
snprintf 返回的是容量足够时会写入的字符数，不含末尾的 '\0'。
先判负数，再与 size_t 类型的容量比较。

额外挑战（可选）
另用一个已确认能装下整串的数组试一次 sprintf，观察它的参数里是否有容量。
*/

#include <stdio.h>

static void print_id(char *out, size_t capacity, int id)
{
    int n = snprintf(out, capacity, "ID=%d", id);
    if (n < 0)
    {
        puts("格式化失败");
        return;
    }

    const char *status = "完整";
    if ((size_t)n >= capacity)
        status = "截断";

    printf("容量 %zu：%s，返回 %d，%s\n", capacity, out, n, status);
}

int main(void)
{
    char enough[6];
    char small[5];
    int id = 42;

    print_id(enough, sizeof(enough), id);
    print_id(small, sizeof(small), id);
    return 0;
}
