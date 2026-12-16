/*
第 6 题　在单链表里查找（第 28 讲，第 1～3 页）

题目
main 建好了 12 → 0 → 25 → NULL，分别查找 0 和 8，最后在空表中查找 12。
TODO：补全 Find。找到就返回该结点的地址，找不到返回 NULL。不要修改链表。

预期输出
找到 0
没找到
没找到

提示
顺序表用下标，链表用 next。结点里存的整数 0 和表示没有结点的 NULL 是两回事。
*/

#include <stdio.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

const Node *Find(const Node *head, int target)
{
    return NULL;
}

void Search(const Node *head, int target)
{
    const Node *found = Find(head, target);
    if (found == NULL)
        puts("没找到");
    else
        printf("找到 %d\n", found->data);
}

int main(void)
{
    Node last = {25, NULL};
    Node middle = {0, &last};
    Node first = {12, &middle};
    Search(&first, 0);
    Search(&first, 8);
    Search(NULL, 12);
    return 0;
}
