/*
模拟卷 02    A08  每行的最大值    程序填空题    建议 3 分钟

输入 3 行 4 列的整数矩阵，元素绝对值不超过 1000。
用行指针 p 逐行处理，每行输出一个该行的最大值。请在循环内通过 p 取数。

输入样例
1 5 2 3
-2 -4 -8 -3
1 1 1 9
输出样例
5
-2
9

替换 BLANK_1 至 BLANK_4，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A08
*/

#include <stdio.h>

int main(void)
{
    int a[3][4];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            scanf("%d", &a[i][j]);

    int (*p)[4] = a;
    for (int i = 0; i < 3; i++, p++)
    {
        int best =p[0][1];
        for (int j = 1; j < 4; j++)
            if (p[i][j]>best)
                best = p[i][j];
        printf("%d\n", best);
    }
    return 0;
}
