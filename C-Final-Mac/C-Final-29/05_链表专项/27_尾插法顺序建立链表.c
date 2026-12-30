/*
第 27 题    尾插法顺序建立链表
链表专项 · 根据之前的 PTA 练习改编

题目要求
抄写以下类型和函数声明，并实现函数。
    struct ListNode {
        int data;
        struct ListNode *next;
    };
    struct ListNode *readlist(void);

在 readlist 内用 scanf 逐个读入整数，使用尾指针把新结点接到末尾，保持输入顺序。
返回首个数据结点的地址。空表返回 NULL。可选用临时的虚拟头结点 dummy。
在 main 中调用该函数，按 next 顺序输出数据，再释放所有动态申请的结点。
本地练习请自己写完整程序。交 PTA 时按平台给定接口提交。

输入
输入一系列正整数，以 -1 结束。-1 不加入链表。

输出
按链表顺序输出一行，数据之间用一个空格分隔。空链表输出一行 EMPTY（本地练习约定）。

样例 1  输入
    10 20 30 -1
样例 1  输出
    10 20 30

自查
第一次插入前，tail 指向哪里？不使用 dummy 的时候，第一次插入要更新哪些指针？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 27 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#include <stdlib.h>
struct ListNode 
{
    int data;
    struct ListNode *next;
};
typedef struct ListNode * Node;
Node readlist(void);
int main()
{
    Node head = readlist();
    if(head == NULL)
    {
        printf("EMPTY\n");
        return 0;
    }
    while(head)
    {
        printf("%d ",head->data);
        Node p = head;
        head = head->next;
        free(p);
    }

    return 0;
}
Node readlist(void)
{
    // struct ListNode dummy = {0,NULL};
    // Node tail = &dummy;
    // int value;
    // while(scanf("%d",&value) == 1 && value != -1 )
    // {
    //     Node p =malloc(sizeof(*p));
    //     if(p==NULL)
    //     {
    //         Node head  = dummy.next;
    //         while(head)
    //         {
    //             p = head;
    //             head = head->next;
    //             free(p);
    //         }
    //         return NULL;
    //     }
    //     p->data = value;
    //     p->next = NULL;
    //     tail->next = p;
    //     tail = p;
    // }
    // return dummy.next;
    Node head = NULL,tail = NULL;
    int value;
    while(scanf("%d",&value) == 1 && value != -1)
    {
        Node p = malloc(sizeof(*p));
        if(p == NULL)
        {
                while(head)
                {
                    p = head;
                    head = head->next;
                    free(p);
                }
            return NULL;
        }
        p->data = value;p->next = NULL;
        if(head == NULL)
        head = p;
        else 
        tail->next = p;
        tail = p;
    }
    return head;
}

