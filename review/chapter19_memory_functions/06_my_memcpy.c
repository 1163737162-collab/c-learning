/*
第 6 题　用字节指针实现 my_memcpy（讲义第 1～2 页）

题目
1. 自己实现 my_memcpy。用 unsigned char 指针读取和写入，从前往后复制。
2. 返回原来的目标起始地址。bytes 为 0 时直接返回目标地址。
3. 本题保证地址有效、目标空间足够，两个范围互不重叠。函数里自己写循环。

示例输入（写在代码里）
源 07 00 09，目标 01 01 01
先复制 0 字节，再复制整个源数组

预期输出
复制 0 字节后：01 01 01
复制后：07 00 09
返回值是目标地址

额外挑战（可选）
再用两个 int 数组验证，同一个函数只需要接收字节数。
*/

#include <stddef.h>
#include <stdio.h>

void *my_memcpy(void *dest, const void *src, size_t bytes);

int main(void)
{
    const unsigned char src[] = {7, 0, 9};
    unsigned char dest[] = {1, 1, 1};

    // TODO：验证 0 字节复制、完整复制和返回地址。
    my_memcpy(dest, src, 0);
    printf("复制 0 字节后:");
    for(int i = 0; i < 3;i++)
    printf("%02x ",dest[i]);
    printf("\n");
    unsigned  char * ret = my_memcpy(dest,src,sizeof(src));
    printf("复制后:");
    for(int i = 0;i<3;i++)
    printf("%02x ",dest[i]);
    printf("\n");
    if(ret ==dest)
    printf("返回值是目标地址");
    return 0;
}

void *my_memcpy(void *dest, const void *src, size_t bytes)
{
    void *ret = dest;
    while(bytes--)
    *(char*)ret = *(char*)src;
    return dest;
}
