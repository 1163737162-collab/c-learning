/*
 * 6-3 逆序数据建立链表
 * 读入一系列正整数，以 -1 结束。用头插法逆序建表并返回头指针。
 * 样例输入  1 2 3 4 5 6 7 -1
 * 样例输出  7 6 5 4 3 2 1
 */

#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int date;
    struct ListNode* next;
};
struct ListNode *createlist(void)
{
   struct ListNode *head =NULL;
   int value;
   while((scanf("%d",&value)==1&&value!=-1))
   {
        struct ListNode * p = (struct ListNode*)malloc(sizeof(*p));
        if(p == NULL) return NULL;
        p->date = value;
        p->next = head;
        head = p;
   }
   return head;
}

static void print_and_free(struct ListNode *head)
{
    while(head)
    {
        struct ListNode*current = head;
        printf("%d%s",head->date,head?" ":"");
        head = head->next;
        free(current);
    }
}

int main(void)
{
    print_and_free(createlist());
    return 0;
}
