/*
第 2 题　区分字符串长度和数组容量（讲义第 3～5 页）

题目
1. 对下面两个数组分别用 strlen 和 sizeof 取值。
2. 用 %zu 打印结果，并写一句注释解释为什么第二个数组的 strlen 是 2。
3. 再用 strlen 比较 "cat" 和 "kitty" 的长度，打印哪个短。

预期输出
word：长度 5，容量 12
embedded：长度 2，容量 5
cat 更短

提示
sizeof 在这里用于 main 里的数组。strlen 数的是第一个 '\0' 之前的字节。
比较 size_t 大小时可以直接用 < 或 >。

额外挑战（可选）
复用你第 17 章写过的 my_strlen，再用 "" 和 "Hi\0C" 对照库函数的结果。
*/

#include <stdio.h>
#include <string.h>
#include <assert.h>
size_t my_strlen(const char*star);
int main(void)
{
    char word[12] = "hello";
    char embedded[] = "Hi\0C";

    // TODO：打印两组长度和容量，再比较 cat 与 kitty。
    printf("%zu\n",my_strlen(word));
    printf("%zu\n",strlen(embedded));
    return 0;
}
size_t my_strlen(const char*star)
{
    assert(star != NULL);
    if(!*star)
    return 0;
    return 1+my_strlen(star+1);
}
