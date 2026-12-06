/*
第 7 题　理解 feof 和 rewind（讲义第 11～13、25～26 页）

题目
1. 写入 "OK"，定位回开头，将两个字符都读出来。
2. 刚好读完 K 时检查 feof。再尝试读一次，检查返回值是否是 EOF 和 feof 是否已置位。
3. 调用 rewind 后再查 feof，然后读取开头的字符。
4. 把 feof 的结果转换成 0 或 1 打印。

示例输入（写在代码里）
OK

预期输出
读完 K 后：0
再读一次后：1
rewind 后：0
重新读到：O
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

    const char text[] = "OK";
    (void)text;

    // TODO：写入并读到末尾，观察再读一次和 rewind 前后的状态。
    return fclose(file) == 0 ? 0 : 1;
}
