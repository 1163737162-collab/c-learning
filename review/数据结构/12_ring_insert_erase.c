/*
第 12 题　双向循环链表的插入和摘除（第 30 讲，第 1～2 页）

题目
开始只有一个哨兵 head。main 插入 10 和 30，再把 20 插到 10 后，最后依次摘除 20、10、30。
TODO 1：InsertAfter 把独立结点 node 插入 pos 后面。pos 可能是哨兵。
TODO 2：Erase 摘下一个有效结点，接好左右邻居，并将摘下结点的两个指针置为 NULL。
结点由 main 提供，不要 free。每次都检查正反两个方向，最后应回到空环。

预期输出
正向：10 20 30
反向：30 20 10
正向：10 30
反向：30 10
空环

提示
画出 10 ⇄ 30，再在中间放入 20。除了 20 自己，哪两个结点的指针也需要改？
*/

#include <stdio.h>

typedef struct ListNode
{
    int data;
    struct ListNode *prev;
    struct ListNode *next;
} ListNode;

void InsertAfter(ListNode *pos, ListNode *node)
{
}

void Erase(ListNode *node)
{
}

void Show(const ListNode *head)
{
    printf("正向：");
    for (const ListNode *cur = head->next; cur != head; cur = cur->next)
        printf("%s%d", cur == head->next ? "" : " ", cur->data);
    printf("\n反向：");
    for (const ListNode *cur = head->prev; cur != head; cur = cur->prev)
        printf("%s%d", cur == head->prev ? "" : " ", cur->data);
    putchar('\n');
}

int main(void)
{
    ListNode head = {0, &head, &head};
    ListNode first = {10, NULL, NULL};
    ListNode middle = {20, NULL, NULL};
    ListNode last = {30, NULL, NULL};

    InsertAfter(&head, &first);
    InsertAfter(&first, &last);
    InsertAfter(&first, &middle);
    Show(&head);
    if (head.next != &first || first.next != &middle || middle.next != &last)
        return 1;

    Erase(&middle);
    Show(&head);
    Erase(&first);
    Erase(&last);
    if (head.next == &head && head.prev == &head)
        puts("空环");
    return 0;
}
