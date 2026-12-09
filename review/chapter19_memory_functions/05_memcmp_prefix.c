/*
第 5 题　比较前缀和完整字节块（讲义第 5～7 页）

题目
1. 使用 memcmp 比较 a、b 的前 2 字节，再比较完整的 3 字节。
2. 按返回值的符号打印 <、= 或 >。比较反过来的完整字节块再验证一次。

示例输入（写在代码里）
a：41 00 42
b：41 00 43

预期输出
前 2 字节：=
a 与 b：<
b 与 a：>

提示
memcmp 继续比较指定范围内的字节。中间的 00 也参与比较。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const unsigned char a[] = {0x41, 0x00, 0x42};
    const unsigned char b[] = {0x41, 0x00, 0x43};

    // TODO：比较前缀和两种顺序的整块数据。
    int ret = memcmp(a,b,2);
    if(ret<0)
    printf("前 2 字节:<\n");
    else if(ret==0)
    printf("前 2 字节:=\n");
    else
    printf("前 2 字节:>\n");
    ret = memcmp(a,b,3);
    if(ret<0)
    printf("前 3 字节:<\n");
    else if(ret==0)
    printf("前 3 字节:=\n");
    else 
    printf("前 3 字节:>\n");
    return 0;
}
