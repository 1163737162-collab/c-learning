/*
第 3 题　观察本机的字节排列（讲义第 6～7 页）

题目
1. 联合体已含有一个 uint32_t。补充一个 unsigned char 数组成员，
   长度等于 sizeof(uint32_t)。
2. 将 number 初始化为 0x01020304，按内存顺序打印数组里的每个字节，
   用两位十六进制并以空格分隔。
3. 在 CHAR_BIT 为 8 的平台上，根据完整的字节顺序报告“大端”、
   “小端”或“其他字节序”。CHAR_BIT 为其他值时，打印“每字节不为 8 位”并退出。

预期输出（小端机器）
04 03 02 01
小端

预期输出（大端机器）
01 02 03 04
大端

提示
unsigned char 可用来查看对象表示。用 %02X 打印字节时，转为 unsigned int。
*/

#include <limits.h>
#include <stdint.h>
#include <stdio.h>

union Word
{
    uint32_t number;
    // TODO：声明数组成员 bytes。
    unsigned char bytes[sizeof(uint32_t)];
};

int main(void)
{
    // TODO：检查 CHAR_BIT，再打印字节顺序并判断大小端。
   //  union Word word = {.number = UINT32_C(0x01020304)};
   //  (void)word;
   //  for(int i = 0;i<4;i++)
   //  printf("%02X ",(unsigned int)word.bytes[i]);
   int n = 1;
   char *p = (char *)&n;
   printf("%02X",p[0]);
    return 0;
}
