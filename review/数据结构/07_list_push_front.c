/*
第 7 题　用二级指针头插（第 28 讲，第 2～4 页）

题目
从空表开始，依次把值为 10、20、30 的结点插到最前面。
TODO：补全 PushFront，每次插入都要改变 main 里的 head。
本题的结点由 main 直接提供，不用 malloc，也不要 free。

预期输出
10
20 10
30 20 10

提示
head 是首结点的地址，&head 是指针变量自己的地址。
先画出新结点和原首结点，想想如果先改了 *phead，还能通过它找到原首结点吗？
*/

#include <stdio.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void PushFront(Node **phead, Node *new_node)
{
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
    Node *head = NULL;
    Node first = {10, NULL};
    Node second = {20, NULL};
    Node third = {30, NULL};
    PushFront(&head, &first);
    Show(head);
    PushFront(&head, &second);
    Show(head);
    PushFront(&head, &third);
    Show(head);
    return 0;
}
