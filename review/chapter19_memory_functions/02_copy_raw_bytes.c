/*
第 2 题　复制包含 0 的字节块（讲义第 1～2 页）

题目
1. 把 src 的所有字节复制到 dest 的下标 1 开始的位置。
2. 用 memcpy 和 sizeof，让 00 以及后面的字节都复制过去。
3. 用两位十六进制打印 dest 的所有字节，检查两端是否保留原值。

示例输入（写在代码里）
源 41 00 42 FF
目标 EE EE EE EE EE EE

预期输出
EE 41 00 42 FF EE

提示
打印单个字节可以写 printf("%02X", (unsigned int)dest[i])。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const unsigned char src[] = {0x41, 0x00, 0x42, 0xFF};
    unsigned char dest[] = {0xEE, 0xEE, 0xEE, 0xEE, 0xEE, 0xEE};

    // TODO：从 dest 下标 1 开始复制，再打印全部字节。
    memcpy(dest + 1, src, sizeof(src));
    for(int i = 0;i<6;i++)
    printf("%02X ",(unsigned int)dest[i]);
    printf("\n");
    return 0;
}
