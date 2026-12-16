/*
第 3 题　动态顺序表的尾插与扩容（第 26 讲，第 5 页）

题目
这次 data 是指针，初始为空。main 依次要求插入 10、20、30、40、50。
TODO：补全 SLPushBack。首次申请 4 个整数的空间，以后只在满时把容量翻倍。
把新值放到末尾，成功返回 1。申请失败返回 0，原表保持不变。
main 负责打印并释放内存。本题只测试这 5 次尾插。

预期输出
个数=5 容量=8
10 20 30 40 50

提示
可以对 NULL 使用 realloc。用临时指针接收结果，容量的单位是元素个数，
realloc 的第二个参数却是字节数。
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct SeqList
{
    int *data;
    int size;
    int capacity;
} SL;

int SLPushBack(SL *list, int value)
{
    return 0;
}

int main(void)
{
    SL list = {NULL, 0, 0};
    int values[] = {10, 20, 30, 40, 50};
    for (int index = 0; index < 5; index++)
    {
        if (!SLPushBack(&list, values[index]))
        {
            puts("尾插未完成");
            free(list.data);
            return 1;
        }
    }
    printf("个数=%d 容量=%d\n", list.size, list.capacity);
    for (int index = 0; index < list.size; index++)
        printf("%s%d", index == 0 ? "" : " ", list.data[index]);
    putchar('\n');
    free(list.data);
    return 0;
}
