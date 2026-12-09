/*
第 2 题　连接和遍历节点（讲义第 2～4 页）

题目
1. 补充 struct Node 的 next 成员，保存下一个节点的地址。
2. 把三个现有的节点连成 4 -> 7 -> 9，最后一个节点指向 NULL。
3. 完成 print_nodes，从 head 开始遍历，每行打印一个节点的值。
   如果 head 是 NULL，不打印内容。

预期输出
4
7
9

提示
三个节点已经在 main 里创建。用一个指向 struct Node 的指针沿 next 移动。
*/

#include <stdio.h>

struct Node
{
    int value;
    struct Node *next;
};

static void print_nodes(const struct Node *head)
{
    // TODO：遍历并打印。
    if(NULL==head)
    return ;
    const struct Node *p= head;
    while(p!=NULL)
    {                                           
    printf("%d ",p->value);
    p = p->next;
    }
}

int main(void)
{
    struct Node first = {.value = 4};
    struct Node second = {.value = 7};
    struct Node third = {.value = 9};

    // TODO：把这三个节点接起来。
    first.next = &second;
    second.next = &third;
    print_nodes(&first);
    return 0;
}
