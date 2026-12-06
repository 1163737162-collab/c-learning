/*
第 4 题　按剩余空间追加字符串（讲义第 7～10 页）

题目
1. 两个目标数组一开始都是 "red"。把 "-blue" 追加到它们末尾。
2. 在 enough 中验证容量后，用 strcat 追加整个 suffix。
3. 在 limited 中用 strlen 求当前长度，再用 strncat
   追加能放下的部分。给 strncat 的第三个参数是最多追加的字符数，
   计算时要另外给 '\0' 留一个位置。

预期输出
完整：red-blue
截短：red-b

额外挑战（可选）
把 limited 的容量改成 4，结果应仍是 "red"。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char suffix[] = "-blue";
    char enough[12] = "red";
    char limited[4] = "red";

    // TODO：先验证完整追加的容量，再计算有限追加可使用的字符数。
   if(sizeof(enough)-strlen(enough)>sizeof(suffix))
   strcat(enough,suffix);
   strncat(limited,suffix,sizeof(limited)-strlen(limited)-1);
   puts(enough);
   puts(limited);
    return 0;
}
