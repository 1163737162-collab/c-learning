/*
第 7 题　自己判断重叠时的复制方向（讲义第 3～4 页）

题目
1. 实现 move_within。在同一个字节数组中，从 src_index 开始复制
   bytes 个字节到 dest_index 开始的位置。用循环完成这道题。
2. 本题保证源和目标范围都在数组内。比较下标，想一想哪种重叠需要从后往前复制。
3. 分别测试向右以及向左重叠复制。bytes 为 0 时不修改数组。

示例输入（两次都从原数组开始）
1 2 3 4 5 6
向右时 dest_index = 2、src_index = 0、bytes = 4
向左时 dest_index = 0、src_index = 2、bytes = 4

预期输出
向右：1 2 1 2 3 4
向左：3 4 5 6 5 6

提示
如果用 size_t 倒数，注意不要让下标从 0 减成一个很大的数。
*/

#include <stddef.h>
#include <stdio.h>

void move_within(unsigned char *data, size_t dest_index,
                 size_t src_index, size_t bytes);

int main(void)
{
    unsigned char right[] = {1, 2, 3, 4, 5, 6};
    unsigned char left[] = {1, 2, 3, 4, 5, 6};

    // TODO：传入两个数组和相应的下标，验证移动结果。
    move_within(right,2,0,4);
    printf("向右:");
    for(int i = 0;i<6;i++)
    printf(" %d",right[i]);
    printf("\n");
    move_within(left,0,2,4);
    printf("向左:");
    for(int i = 0 ;i<6;i++)
    printf(" %d",left[i]);
    printf("\n");
    return 0;
}

void move_within(unsigned char *data, size_t dest_index,
                 size_t src_index, size_t bytes)
{
    // TODO：处理 0 字节，选择方向并复制。

   if(bytes==0)
   return;
   if(dest_index<src_index)
    {
        while(bytes--)
            data[dest_index++]=data[src_index++];
    }
    else
    {
        while(bytes--)
        data[dest_index+bytes]=data[src_index+bytes];
    }
    return;
}
