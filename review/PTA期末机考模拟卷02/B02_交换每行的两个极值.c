/*
模拟卷 02    B02  交换每行的两个极值    编程题    建议 10 分钟

第一行是行数 n（1～20），之后 n 行，每行 4 个整数，绝对值均不超过 1000。
每行分别交换第一个最小值与第一个最大值。相同的其他值和其余位置保持不变。
输出 n 行，每行 4 个数，相邻数字之间一个空格，行末无空格。

必须定义并调用 void adjust(int (*p)[4], int n)，用行指针原地处理矩阵。

输入样例
2
4 1 4 2
-3 -2 -5 -1
输出样例
1 4 4 2
-3 -2 -1 -5

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B02
*/

#include <stdio.h>

void adjust(int (*p)[4], int n)
{
    for (int i = 0; i < n; i++)
    {
        int min_col = 0, max_col = 0;

        // 相等时不更新下标，保留最先出现的极值。
        for (int j = 1; j < 4; j++)
        {
            if (p[i][j] < p[i][min_col])
                min_col = j;
            else if (p[i][j] > p[i][max_col])
                max_col = j;
        }

        int temp = p[i][min_col];
        p[i][min_col] = p[i][max_col];
        p[i][max_col] = temp;
    }
}

int main(void)
{
    int n, arr[20][4];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 4; j++)
            scanf("%d", &arr[i][j]);
    }

    adjust(arr, n);

    for (int i = 0; i < n; i++)
        printf("%d %d %d %d\n", arr[i][0], arr[i][1], arr[i][2], arr[i][3]);

    return 0;
}
