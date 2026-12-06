/*
第 5 题　二进制读写和短读取（讲义第 19～22 页）

题目
1. 用 fwrite 把 data 的 3 项按 int 元素写进临时文件，检查返回值。
2. 定位回开头，用 fread 尝试读取 5 项到 loaded。
3. 按 fread 的实际返回值打印已读元素。用 feof 和 ferror 区分读到末尾与读错误。
4. 两个函数都接收单项字节数和元素个数，返回成功处理的元素个数。

示例输入（写在代码里）
3 1 4

预期输出
写入：3 项
读到：3 项
3 1 4
已到达文件末尾

额外挑战（可选）
把请求的数量改成 3，观察 fread 返回值和 feof。此时如果还想确认是否到了文件末尾，可以再尝试读一次。
*/

#include <stdio.h>

int main(void)
{
    FILE *file = tmpfile();
    if (file == NULL)
    {
        perror("tmpfile");
        return 1;
    }

    const int data[] = {3, 1, 4};
    int loaded[5] = {0};
    (void)data;
    (void)loaded;

    // TODO：按元素写入和读取，核对两次返回值和读完后的流状态。
    return fclose(file) == 0 ? 0 : 1;
}
