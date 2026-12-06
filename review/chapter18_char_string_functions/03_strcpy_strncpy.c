/*
第 3 题　完整复制与截短复制（讲义第 5～7 页）

题目
1. 确认 full 能容纳 "peach" 和末尾的 '\0'，再用 strcpy 完整复制。
2. 用 strncpy 把 source 的前 3 个字节复制到 short_copy。
3. 给 short_copy 手动补 '\0'，之后再用 %s 打印两个结果。

预期输出
完整：peach
截短：pea

提示
源字符串长度达到 strncpy 的第三个参数时，函数可能没有写入结束符。
short_copy 预先填了问号，方便你观察补结束符前需要做哪一步。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char source[] = "peach";
    char full[6];
    char short_copy[4] = {'?', '?', '?', '?'};
    if(6<sizeof(source)/sizeof(source[0]))
    return 1;
    strcpy(full,source);
    strncpy(short_copy,source,3*sizeof(char));
    short_copy[3]='\0';
    puts(full);
    puts(short_copy);

    // TODO：检查容量，完成两种复制，再打印。
    (void)source;
    (void)full;
    (void)short_copy;
    return 0;
}
