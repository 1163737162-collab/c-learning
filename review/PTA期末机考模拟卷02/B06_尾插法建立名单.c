/*
模拟卷 02    B06  尾插法建立名单    程序填空题    建议 5 分钟

输入若干个正整数编号，以 -1 结束，最多 100 个编号。
补全 readlist，采用带临时头结点的尾插法，保持编号输入顺序，返回首个数据结点地址。
编号之间用一个空格分隔。若直接输入 -1，输出 EMPTY。
释放函数和主函数已经提供。

输入样例
12 9 12 6 -1
输出样例
12 9 12 6

替换 BLANK_1 至 BLANK_5，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B06
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int id;
    struct Node *next;
};
typedef struct Node *List;

void clear(List head)
{
    while (head)
    {
        List old = head;
        head = head->next;
        free(old);
    }
}

List readlist(void)
{
    struct Node dummy = {0, NULL};
    List tail = BLANK_1;
    int x;
    while (scanf("%d", &x) == 1 && x != -1)
    {
        List p = malloc(BLANK_2);
        if (p == NULL)
        {
            clear(dummy.next);
            return NULL;
        }
        p->id = x;
        p->next = NULL;
        BLANK_3;
        BLANK_4;
    }
    return BLANK_5;
}

int main(void)
{
    List head = readlist();
    if (!head) puts("EMPTY");
    for (List p = head; p; p = p->next)
        printf("%d%c", p->id, p->next ? ' ' : '\n');
    clear(head);
    return 0;
}
