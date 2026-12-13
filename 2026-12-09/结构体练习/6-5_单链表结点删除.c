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
typedef struct ListNode *PtrToNode;

struct ListNode *readlist(void)
{
    // PtrToNode head = NULL;
    // PtrToNode tail = NULL;
    // int value;
    // while(scanf("%d",&value)==1 && value != -1 )
    // {
    //     PtrToNode node = (PtrToNode)malloc(sizeof(*node));
    //     if(node==NULL)
    //     return NULL;
    //     node->data = value;
    //     node->next = NULL;
    //     if(head==NULL)
    //     head = node;
    //     else
    //     tail->next = node;
    //     tail = node;
    // }
    // return head;
    struct ListNode dummy = {0, NULL};
    PtrToNode head = &dummy, tail = &dummy;
    int value;
    while (scanf("%d", &value) == 1 && value != -1)
    {
        PtrToNode node = (PtrToNode)malloc(sizeof(*node));
        if (node == NULL)
        {
            head = dummy.next;
            while (head)
            {
                PtrToNode temp = head->next;
                head = head->next;
                free(temp);
            }
            return NULL;
        }
        node->data = value;
        node->next = NULL;tail->next = node;
        tail = node;
    }
    return dummy.next;
}

struct ListNode *deletem(struct ListNode *L, int m)
{
    struct ListNode dummy = {0, L};
    PtrToNode prv = &dummy;
    while (prv->next != NULL)
    {
        PtrToNode del = prv->next;
        if (del->data == m)
        {
            prv->next = del->next;
            free(del);
        }
        else
            prv = prv->next;
    }
    return dummy.next;
}

static void print_and_free(struct ListNode *head)
{
    while (head)
    {
        PtrToNode current = head;
        printf("%d%s", head->data, head->next ? " " : "");
        head = head->next;
        free(current);
    }
    printf("\n");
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
