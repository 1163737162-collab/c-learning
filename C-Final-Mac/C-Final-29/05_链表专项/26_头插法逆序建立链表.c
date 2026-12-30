/*
第 26 题    头插法逆序建立链表
链表专项 · 根据之前的 PTA 练习改编

题目要求
抄写以下类型和函数声明，并实现函数。
    struct ListNode {
        int data;
        struct ListNode *next;
    };
    struct ListNode *createlist(void);

在 createlist 内用 scanf 逐个读入整数，每次把新结点插到最前面。返回第一个数据结点的地址。
若没有读到数据，返回 NULL。不要先用数组保存再逆序打印。
在 main 中调用该函数，按 next 顺序输出数据，再释放所有动态申请的结点。
本地练习请自己写完整程序。交 PTA 时按平台给定接口提交。

输入
输入一系列正整数，以 -1 结束。-1 不加入链表。

输出
按链表顺序输出一行，数据之间用一个空格分隔。空链表输出一行 EMPTY（本地练习约定）。

样例 1  输入
    10 20 30 -1
样例 1  输出
    30 20 10

自查
在纸上画出读到第二个数之后的链表。哪一个指针保存原来的第一个结点？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 26 可核对 4 组数据。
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
Node  createlist(void);
int main()
{
    Node head = createlist();
    while(head)
    {
        Node p = head;
        printf("%d ",p->data);
        head = head->next;
        free(p);
    }

}
struct ListNode * createlist(void)
{
    int value = 0;
    Node head = NULL, p = NULL;
    while(scanf("%d",&value)==1 && value != -1)
    {
        p = malloc(sizeof(*p));
        if(p==NULL)
        {
            while(head != NULL)
            {
                p = head;
                head = head->next;
                free(p);
            }
            return NULL;
        }
        p->data = value;
        p->next = head;
        head = p;
    }
    return head;
}