/*
模拟卷 02    B07  删除未达标的成绩    程序填空题    建议 5 分钟

第一行输入 n 和达标线 k（0 ≤ n ≤ 100，0 ≤ k ≤ 100）。
接着输入 n 个 0～100 的整数成绩。删除所有严格小于 k 的结点，保留其余结点的相对顺序。
第一行输出删除的结点数，第二行输出保留的成绩，成绩之间一个空格。空表输出 EMPTY。

L 指向第一个数据结点。补全 drop 函数，每个被删除的结点必须释放一次。
函数返回新的首数据结点地址。主函数负责释放保留的结点。

输入样例
6 60
20 59 60 82 40 50
输出样例
4
60 82

替换 BLANK_1 至 BLANK_6，保留题目已有的括号和分号。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B07
*/

#include <stdio.h>
#include <stdlib.h>

struct Node { int score; struct Node *next; };
typedef struct Node *List;

List drop(List L, int k, int *removed)
{
    struct Node dummy = {0, L};
    List prev = &dummy;
    *removed = 0;
    while (BLANK_1)
    {
        List p = prev->next;
        if (p->score < k)
        {
            BLANK_2;
            free(BLANK_3);
            BLANK_4;
        }
        else
            BLANK_5;
    }
    return BLANK_6;
}

int main(void)
{
    int n, k, removed;
    if (scanf("%d%d", &n, &k) != 2) return 1;
    List head = NULL, *link = &head;
    for (int i = 0; i < n; i++)
    {
        *link = malloc(sizeof(struct Node));
        if (!*link)
        {
            while (head)
            {
                List old = head;
                head = head->next;
                free(old);
            }
            return 1;
        }
        scanf("%d", &(*link)->score);
        (*link)->next = NULL;
        link = &(*link)->next;
    }
    head = drop(head, k, &removed);
    printf("%d\n", removed);
    if (!head) puts("EMPTY");
    while (head)
    {
        List p = head;
        head = head->next;
        printf("%d%c", p->score, head ? ' ' : '\n');
        free(p);
    }
    return 0;
}
