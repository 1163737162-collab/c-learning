/*
第 1 题　只打印顺序表里的有效数据（第 26 讲，第 4～5 页）

题目
main 已经准备好一张顺序表，不需要键盘输入。
数组能放 5 个整数，但目前只放了 3 个：12、0、25。
TODO：补全 SLPrint，每行打印一次表里的有效数据，数字间用一个空格隔开。
第一次打印后，main 会把 size 改成 2。第二次调用时，25 还在数组中，要打印它吗？

预期输出
12 0 25
12 0

提示
list->data 是数组，list->size 是有效个数，list->capacity 是容量。
0 也可以是有效数据。先想想 for 循环应该执行几次。
*/

#include <stdio.h>

typedef struct SeqList
{
    int data[5];
    int size;
    int capacity;
} SL;

void SLPrint(const SL *list)
{
    putchar('\n');
}

int main(void)
{
    SL scores = {{12, 0, 25}, 3, 5};
    SLPrint(&scores);
    scores.size = 2;
    SLPrint(&scores);
    return 0;
}
