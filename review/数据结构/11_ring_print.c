/*
第 11 题　正反遍历带头双向循环链表（第 30 讲，第 1 页）

题目
main 已经把 head、10、20、30 连成一个圈。head 是哨兵，不属于有效数据。
TODO：分别补全 PrintForward 和 PrintBackward，各打印一行，不打印哨兵。
若只有一个哨兵，每个函数只输出一个换行。

预期输出
10 20 30
30 20 10

提示
从 head->next 或 head->prev 出发。整个环里没有 NULL，回到哪个地址就该停？
*/

#include <stdio.h>

typedef struct ListNode
{
    int data;
    struct ListNode *prev;
    struct ListNode *next;
} ListNode;

void PrintForward(const ListNode *head)
{
    putchar('\n');
}

void PrintBackward(const ListNode *head)
{
    putchar('\n');
}

int main(void)
{
    ListNode head, first, second, third;
    head = (ListNode){0, &third, &first};
    first = (ListNode){10, &head, &second};
    second = (ListNode){20, &first, &third};
    third = (ListNode){30, &second, &head};

    PrintForward(&head);
    PrintBackward(&head);
    return 0;
}
