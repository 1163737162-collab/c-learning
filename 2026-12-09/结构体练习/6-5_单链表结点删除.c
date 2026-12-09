/*
 * 6-5 单链表结点删除
 * 按输入顺序建表，以 -1 结束。再读入 m，删除所有值等于 m 的结点。
 * 样例输入  10 11 10 12 10 -1 / 10（斜杠表示换行）
 * 样例输出  11 12
 */

#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int data;
    struct ListNode *next;
};

struct ListNode *readlist(void)
{
    struct ListNode dummy = {0, NULL};
    struct ListNode *tail = &dummy;
    int value;

    while (scanf("%d", &value) == 1 && value != -1)
    {
        struct ListNode *node = malloc(sizeof *node);
        if (node == NULL)
            return dummy.next;

        node->data = value;
        node->next = NULL;
        tail->next = node;
        tail = node;
    }

    return dummy.next;
}

struct ListNode *deletem(struct ListNode *L, int m)
{
    struct ListNode dummy = {0, L};
    struct ListNode *prev = &dummy;

    while (prev->next != NULL)
    {
        struct ListNode *node = prev->next;
        if (node->data == m)
        {
            prev->next = node->next;
            free(node);
        }
        else
        {
            prev = node;
        }
    }

    return dummy.next;
}

static void print_and_free(struct ListNode *head)
{
    while (head != NULL)
    {
        struct ListNode *next = head->next;
        printf("%d ", head->data);
        free(head);
        head = next;
    }
    putchar('\n');
}

int main(void)
{
    struct ListNode *head = readlist();
    int m;
    if (scanf("%d", &m) != 1)
    {
        print_and_free(head);
        return 1;
    }

    print_and_free(deletem(head, m));
    return 0;
}
