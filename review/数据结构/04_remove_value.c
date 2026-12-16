/*
第 4 题　原地移除指定元素（第 27 讲，第 7～8 页）

题目
输入数组 {3, 3, 0, 2, 3, 4, 3}，目标值是 3。
TODO：补全 RemoveValue，去掉全部目标值，把保留的数按原顺序放在数组前面，
返回新的有效个数。不要开新数组。第二组 {3, 3} 测试全部删完的情况。

预期输出
剩余 3 个：0 2 4
剩余 0 个：

提示
一个下标负责读，另一个下标记录下一个保留的数该放在哪里。
*/

#include <stdio.h>

int RemoveValue(int data[], int size, int target)
{
    return size;
}

void Test(int data[], int size)
{
    int count = RemoveValue(data, size, 3);
    printf("剩余 %d 个：", count);
    for (int index = 0; index < count; index++)
        printf("%s%d", index == 0 ? "" : " ", data[index]);
    putchar('\n');
}

int main(void)
{
    int first[] = {3, 3, 0, 2, 3, 4, 3};
    int second[] = {3, 3};
    Test(first, 7);
    Test(second, 2);
    return 0;
}
