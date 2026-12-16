/*
第 2 题　指定位置插入和删除（第 26 讲，第 5～6 页）

题目
初始顺序表是 10 30 40，下标从 0 开始。
TODO 1：SLInsert 把 value 插入下标 pos，允许插在末尾。满表或位置非法就不操作。
TODO 2：SLErase 删掉下标 pos 的元素，越界就不操作。两次操作都要更新 size。
main 先在下标 1 插入 20，再删除第一个元素，最后尝试删除下标 3。

预期输出
10 20 30 40
20 30 40
20 30 40

提示
插入前先给新元素腾位置。拿纸写下 10 30 40，试试先移动 30 会发生什么。
*/

#include <stdio.h>

typedef struct SeqList
{
    int data[5];
    int size;
    int capacity;
} SL;

void SLInsert(SL *list, int pos, int value)
{
}

void SLErase(SL *list, int pos)
{
}

void Show(const SL *list)
{
    for (int index = 0; index < list->size; index++)
        printf("%s%d", index == 0 ? "" : " ", list->data[index]);
    putchar('\n');
}

int main(void)
{
    SL list = {{10, 30, 40}, 3, 5};
    SLInsert(&list, 1, 20);
    Show(&list);
    SLErase(&list, 0);
    Show(&list);
    SLErase(&list, 3);
    Show(&list);
    return 0;
}
