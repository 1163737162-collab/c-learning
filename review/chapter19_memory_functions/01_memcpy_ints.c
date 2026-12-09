/*
第 1 题　复制整数数组的一部分（讲义第 1～2 页）

题目
1. 用 memcpy 把 src 的前 3 个 int 复制到 dest 开头。
2. 第三个参数写成 3 个元素占用的字节数。验证返回值等于 dest 起始地址。
3. 打印 dest 的 4 个元素，观察最后一个元素。

示例输入（写在代码里）
源数组 10 20 30 40
目标数组 0 0 0 0

预期输出
10 20 30 0
返回值是目标地址
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const int src[] = {10, 20, 30, 40};
    int dest[4] = {0};

    // TODO：复制前三项，检查返回值，打印四个元素。
    int *ret = memcpy(dest, src, 3 * sizeof(int));
    for(int i = 0;i<4;i++)
    printf("%d ",dest[i]);
    if(ret==dest)
    printf("\n返回值是目标地址\n");
    return 0;
}
