/*
第 6 题　按字节定位并查看位置（讲义第 23～25 页）

题目
1. 把 bytes 的 5 个字节写入临时文件。
2. 用 fseek 相对文件开头移动到偏移 2，先用 ftell 查位置，再读一个字符。
3. 接着用 fseek 相对当前位置前进 1 字节，再查位置并读一个字符。
4. 检查两次 fseek 是否返回 0。ftell 失败返回 -1L，成功时用 %ld 打印。

示例输入（写在代码里）
A B C D E（连续写入，无空格）

预期输出
位置 2：C
位置 4：E

提示
本题使用二进制流。读取 C 后，位置会停在 D 之前。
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

    const unsigned char bytes[] = {'A', 'B', 'C', 'D', 'E'};
    (void)bytes;

    // TODO：写入 5 字节，分别用 SEEK_SET 和 SEEK_CUR 定位。
    return fclose(file) == 0 ? 0 : 1;
}
