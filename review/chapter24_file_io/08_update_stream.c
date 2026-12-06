/*
第 8 题　在同一文件流里读写和覆盖（讲义第 25～28 页）

题目
1. 把 "ABCDE" 的 5 个字节写进临时文件。
2. 用 fseek 移到偏移 2 读出 C，然后再次定位到偏移 2，将它覆盖成 X。
3. 再定位到开头，读回 5 字节。在数组中补上 '\0'，然后按字符串打印。
4. 检查写入、定位以及读取是否成功。

示例输入（写在代码里）
ABCDE

预期输出
原字符：C
覆盖后：ABXDE

提示
本题的流既能读又能写。每次在读写之间切换时，都先做一次定位。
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

    const char original[] = "ABCDE";
    char updated[6];
    (void)original;
    (void)updated;

    // TODO：依次写入、定位读取、定位覆盖、定位读回。
    return fclose(file) == 0 ? 0 : 1;
}
