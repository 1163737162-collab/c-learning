/*
第 10 题　合并两条有序链表（第 29 讲，第 1 页）

题目
两条链表分别是 1 → 3 → 5 和 2 → 3 → 6。
TODO：补全 Merge，复用原结点，把两条链表接成一条升序链表并返回表头。
相同的数都要保留。第二次测试把结果和空表合并。不要 malloc 或 free。

预期输出
1 2 3 3 5 6
1 2 3 3 5 6

提示
每次只需比较两条链表当前的第一个结点。若一条走完，另一条还需要逐个比较吗？
*/

#include <stdio.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *Merge(Node *left, Node *right)
{
    return left;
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
    Node left3 = {5, NULL};
    Node left2 = {3, &left3};
    Node left1 = {1, &left2};
    Node right3 = {6, NULL};
    Node right2 = {3, &right3};
    Node right1 = {2, &right2};
    Node *head = Merge(&left1, &right1);
    Show(head);
    Show(Merge(NULL, head));
    return 0;
}
