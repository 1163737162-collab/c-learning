/*
第 3 题　用 memmove 处理重叠移动（讲义第 2～4 页）

题目
1. 在 right 数组中，把下标 0 开始的 4 项移动到下标 2 开始的位置。
2. 在 left 数组中，把下标 2 开始的 4 项移动到下标 0 开始的位置。
3. 两次都用 memmove，并按 int 的字节数算第三个参数。

示例输入（两个数组分别从同一组原始值开始）
1 2 3 4 5 6

预期输出
向右：1 2 1 2 3 4
向左：3 4 5 6 5 6

额外挑战（可选）
用原来的起始地址作为源和目标再移动 2 项，确认数组内容保持原样。
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    int right[] = {1, 2, 3, 4, 5, 6};
    int left[] = {1, 2, 3, 4, 5, 6};

    // TODO：分别移动并打印两个数组。
    memmove(right + 2,right,4 * sizeof(int));
    printf("向右:");
    for(int i = 0;i<6;i++)
    printf(" %d",right[i]);
    printf("\n");
    memmove(left,left + 2,4*sizeof(int));
    printf("向左:");
    for(int i = 0;i<6;i++)
    printf(" %d",left[i]);
    printf("\n");
    return 0;
}
