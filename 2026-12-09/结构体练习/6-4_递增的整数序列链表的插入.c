/*
 * 6-4 递增的整数序列链表的插入
 * 给定一条带头结点的递增链表，将 X 插入有序位置并返回原头指针。
 * 输入依次为结点个数、各结点的数据、要插入的整数。
 * 样例输入  5 / 1 2 4 5 6 / 3（斜杠表示换行）
 * 样例输出  1 2 3 4 5 6
 */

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
List Insert(List L,ElementType x);
List read(void);
void print(List L);
int main()
{   
    List L = (List)malloc(sizeof(*L));
    L->Next = read();
    int x;scanf("%d",&x);
    Insert(L,x);
    print(L->Next);
    return 0;
}
void print(List L)
{
    if(!L)
    return;
    while(L)
    {
        printf("%d ",L->Data);
        L = L->Next;
    }
}
List read(void)
{
    // PtrToNode head = NULL,tail = NULL;
    // int num = 0;scanf("%d",&num);
    // for(int i = 0;i<num;i++)
    // {
    //     PtrToNode p =(PtrToNode)malloc(sizeof(*p));
    //     if(p == NULL)
    //     {
    //         while(head)
    //         {
    //             PtrToNode temp = head;
    //              head = head->Next;
    //              free(temp);
    //         }
    //         return NULL;
    //     }
    //     int value;scanf("%d",&value);
    //     p->Data = value;p->Next = NULL;
    //     if(head==NULL)
    //     {  
    //          head=p;tail = p ;
    //     }
    //     else
    //     {
    //         tail->Next = p;tail = p;
    //     }
    // }
    // return head;
    struct Node dummy = {0,NULL};
    PtrToNode head = &dummy,tail = &dummy;
    int num;scanf("%d",&num);
    for(int i = 0;i<num;i++)
    {
        PtrToNode p =(PtrToNode)malloc(sizeof(PtrToNode));
        if(!p)
        {
            PtrToNode temp = head;
            head = head->Next;
            free(temp);
        }
        int value;scanf("%d",&value);
        p->Data = value;p->Next = NULL;
        tail->Next = p;tail = p;
    }
    return dummy.Next;

}
List Insert(List L,ElementType x)
{
    PtrToNode prv = L;
    while(prv->Next != NULL && prv->Next->Data< x)
    prv=prv->Next;
    PtrToNode node = (PtrToNode)malloc(sizeof(*node));
    if(node==NULL)return L;
    node->Data = x;
    node->Next = prv->Next;prv->Next = node;
    return L;
}

