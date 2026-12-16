/*
第 8 题　删除所有匹配的结点（第 29 讲，第 1 页）

题目
main 动态创建 3 → 3 → 1 → 3 → 2 → 3，先删所有 3，再删 1 和 2。
TODO：补全 RemoveAll。每次返回新的头指针，释放每个删掉的结点，保持其他结点的顺序。
可用 dummy，也可以不用。main 已经负责释放最后剩余的结点。

预期输出
1 2
空表

提示
注意连续命中表头的情况。释放一个结点后就不能再通过它读取 next。
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *RemoveAll(Node *head, int target)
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

void Destroy(Node *head)
{
    while (head != NULL)
    {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    int values[] = {3, 3, 1, 3, 2, 3};
    Node *head = NULL;
    for (int index = 5; index >= 0; index--)
    {
        Node *node = malloc(sizeof *node);
        if (node == NULL)
        {
            Destroy(head);
            return 1;
        }
        node->data = values[index];
        node->next = head;
        head = node;
    }

    head = RemoveAll(head, 3);
    Show(head);
    head = RemoveAll(head, 1);
    head = RemoveAll(head, 2);
    Show(head);
    Destroy(head);
    return 0;
}
