/*
 * 6-4 递增的整数序列链表的插入
 * 给定一条带头结点的递增链表，将 X 插入有序位置并返回原头指针。
 * 输入依次为结点个数、各结点的数据、要插入的整数。
 * 样例输入  5 / 1 2 4 5 6 / 3（斜杠表示换行）
 * 样例输出  1 2 3 4 5 6
 */

#include <stdio.h>
#include <stdlib.h>

typedef int ElementType;
typedef struct Node *PtrToNode;

struct Node
{
    ElementType Data;
    PtrToNode Next;
};

typedef PtrToNode List;

List Insert(List L, ElementType X)
{
    PtrToNode prev = L;
    while (prev->Next != NULL && prev->Next->Data < X)
        prev = prev->Next;

    PtrToNode node = malloc(sizeof *node);
    if (node == NULL)
        return L;

    node->Data = X;
    node->Next = prev->Next;
    prev->Next = node;

    return L;
}

static void print_and_free(List head)
{
    while (head != NULL)
    {
        PtrToNode next = head->Next;
        printf("%d ", head->Data);
        free(head);
        head = next;
    }
    putchar('\n');
}

int main(void)
{
    int count;
    if (scanf("%d", &count) != 1 || count < 0)
        return 1;

    struct Node head = {0, NULL};
    PtrToNode tail = &head;
    for (int i = 0; i < count; i++)
    {
        ElementType value;
        if (scanf("%d", &value) != 1)
        {
            print_and_free(head.Next);
            return 1;
        }

        PtrToNode node = malloc(sizeof *node);
        if (node == NULL)
        {
            print_and_free(head.Next);
            return 1;
        }

        node->Data = value;
        node->Next = NULL;
        tail->Next = node;
        tail = node;
    }

    ElementType value;
    if (scanf("%d", &value) != 1)
    {
        print_and_free(head.Next);
        return 1;
    }

    List result = Insert(&head, value);
    print_and_free(result->Next);
    return 0;
}
