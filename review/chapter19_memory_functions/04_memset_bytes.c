/*
第 4 题　用 memset 按字节填充（讲义第 4～5 页）

题目
1. 用 memset 把 "abcdef" 的前三个字节填成 '#'，保留原来的 '\0'。
2. 把 bytes 中下标 1 和 2 的两个字节填成 0x5A，按十六进制打印四项。

示例输入（写在代码里）
abcdef
00 00 00 00

预期输出
###def
00 5A 5A 00

额外挑战（可选）
准备一个 unsigned int，用 memset 把它的每个字节设为 1，
再通过 unsigned char 指针逐字节观察。记录本机看到的字节序列。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "abcdef";
    unsigned char bytes[4] = {0};

    // TODO：对两个数组的指定范围填充值，再分别打印。
    memset(text, '#' ,3);
    printf("%s\n",text);
    memset(bytes + 1, 0x5A, 2);
    for(int i = 0;i<4;i++)
    printf("%02X ",(unsigned int)bytes[i]);
    printf("\n");   
    return 0;
}
