/*
第 28 题    递增链表的有序插入
链表专项 · 根据之前的 PTA 练习改编

题目要求
按下面的类型和接口实现插入。
    typedef int ElementType;
    typedef struct Node *PtrToNode;
    struct Node {
        ElementType Data;
        PtrToNode Next;
    };
    typedef PtrToNode List;
    List Insert(List L, ElementType X);

在 main 中先建立带头结点的有序单链表。头结点不存有效数据，L 指向它。
在 Insert 中为 X 申请新结点并插入，使链表仍按非递减顺序排列。相等时插在第一个相等值之前。
返回原头结点的地址。main 从第一个数据结点开始输出，最后释放动态申请的结点。

输入
本地格式为先读 n（可为 0），再读 n 个已按升序排列的整数，最后读待插入的 X。用空白分隔。

输出
输出插入后的 n+1 个数据，相邻数间一个空格，头结点不输出。

样例 1  输入
    4
    1 3 5 7
    4
样例 1  输出
    1 3 4 5 7

自查
循环结束时，prev 应停在谁的前面？画出插到最前、最后和空表时的连接情况。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 28 可核对 5 组数据。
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
int main()
{   
    struct Node dummy = {0,NULL};
    dummy.Next = readlist();
    int X;scanf("%d",&X);
    List head = Insert(&dummy,X);
    while(head)
    {
        PtrToNode p = head;
        printf("%d ",p->Data);
        head = head->Next;
        free(p);
    }
    return 0;
}
List Insert (List L,ElementType X)
{
    PtrToNode prev = L;
    while(prev->Next != NULL  && prev->Next->Data < X)
    prev = prev->Next;
    PtrToNode p = malloc(sizeof(*p));
    if(!p)
    return L->Next;
    p->Data = X;
    p->Next = prev->Next;
    prev->Next = p;
    return L->Next;
}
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

