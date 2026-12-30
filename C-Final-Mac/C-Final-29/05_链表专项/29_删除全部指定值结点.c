/*
第 29 题    删除全部指定值结点
链表专项 · 根据之前的 PTA 练习改编

题目要求
本题包含建表和删除两个函数。先自己复写第 27 题的尾插法，再实现删除。
    struct ListNode {
        int data;
        struct ListNode *next;
    };
    struct ListNode *readlist(void);
    struct ListNode *deletem(struct ListNode *L, int m);

L 指向第一个数据结点，空表时为 NULL。删除所有 data 等于 m 的结点并逐个 free，保留其余结点的顺序。
返回新首结点的地址。main 接收返回值、打印链表，并释放剩余结点。

输入
输入一系列正整数，以 -1 结束。-1 不加入链表。随后再输入一个要删除的整数 m。

输出
按链表顺序输出一行，数据之间用一个空格分隔。空链表输出一行 EMPTY（本地练习约定）。

样例 1  输入
    20 20 5 20 8 20 -1
    20
样例 1  输出
    5 8

自查
连续删除两个结点时，你的指针会跳过第二个吗？确认 free 的是被摘下的那个结点。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 29 可核对 5 组数据。
*/

// 从这里开始写完整程序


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
List Insert(List L, ElementType X);
List readlist(void);
List deletem(struct ListNode *L, int m);
int main()
{   
    struct Node dummy = {0,NULL};
    dummy.Next = readlist();
    int X;scanf("%d",&X);
    // List head = Insert(&dummy,X);

    while(head)
    {
        PtrToNode p = head;
        printf("%d ",p->Data);
        head = head->Next;
        free(p);
    }
    return 0;
}
// List Insert (List L,ElementType X)
// {
//     PtrToNode prev = L;
//     while(prev->Next != NULL  && prev->Next->Data < X)
//     prev = prev->Next;
//     PtrToNode p = malloc(sizeof(*p));
//     if(!p)
//     return L->Next;
//     p->Data = X;
//     p->Next = prev->Next;
//     prev->Next = p;
//     return L->Next;
// }
List readlist(void)
{
    int N;scanf("%d",&N);
    struct Node dummy = {0,NULL};
    PtrToNode tail = &dummy;
    for(int i = 0;i<N;i++)
    {
        PtrToNode p = malloc(sizeof(*p));
        if(p == NULL)
        {
            PtrToNode head = dummy.Next;
            while(head)
            {
                PtrToNode p = head;
                head = head->Next;
                free(p);
            }
            return NULL;
        }
        scanf("%d",&p->Data);
        p->Next = NULL;
        tail->Next = p;
        tail = p;
    }
    return dummy.Next;
}
List deletem(struct ListNode *L, int m)
{
    PtrToNode p = L;
    while(p)
    {
        
    }
}

