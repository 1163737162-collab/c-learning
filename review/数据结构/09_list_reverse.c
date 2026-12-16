/*
第 9 题　反转单链表（第 29 讲，第 1 页）

题目
输入 1 → 2 → 3 → NULL。main 会反转两次，再传一次空表。
TODO：补全 Reverse，改变每个结点的 next，返回新表头。
不交换 data，不申请或释放结点。

预期输出
3 2 1
1 2 3
空表

提示
先把 1 的 next 改成 NULL 会丢失什么？动手前先想好如何保存它。
*/

#include <stdio.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *Reverse(Node *head)
{
    return head;
}

void Show(const Node *head)
{
    if (head == NULL)
        puts("空表");
    while (head != NULL)
    {
        printf("%d%s", head->data, head->next == NULL ? "\n" : " ");
        head = head->next;
    }
}

int main(void)
{
    Node last = {3, NULL};
    Node second = {2, &last};
    Node first = {1, &second};
    Node *head = Reverse(&first);
    Show(head);
    head = Reverse(head);
    Show(head);
    Show(Reverse(NULL));
    return 0;
}
