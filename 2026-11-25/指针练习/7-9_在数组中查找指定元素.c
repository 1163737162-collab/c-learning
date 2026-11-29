/*
7-9 在数组中查找指定元素


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571080

输入一个正整数 repeat，0<repeat<10，做 repeat 次下列运算：

输入正整数 n，1<n≤10，然后输入 n 个整数存入数组 a，再输入整数 x。在数组中查找 x，找到则输出相应元素的最小下标，否则输出 Not found。

要求定义并调用函数 search(list, n, x)：list 为整型指针，n、x 为 int，函数返回类型为 int。找到时返回相应元素的最小下标，否则返回 -1。

输出格式： 找到时输出 index = 下标；未找到时输出 Not found。每组结果占一行。

输入样例（已移除题面括号内说明）：

2
3
1 2 -6
2
5
1 2 2 5 4
0

输出样例：

index = 1
Not found
*/

// TODO：在这里自行完成完整程序。
#include<stdio.h>
int search(int *a,int n,int x);
int main()
{
    int repeat;scanf("%d",&repeat);
    for(int i = 0;i<repeat;i++)
    {
        int n;scanf("%d",&n);int a[n];
        for(int i = 0;i<n;i++)
        scanf("%d",&a[i]);
        int x;scanf("%d",&x);
        int index = search(a,n,x);
        if(index == -1)
        printf("Not found\n");
        else
        printf("index = %d",index);
    }
    return 0;
}
int search(int *a,int n,int x)
{
    int *p = a;
    while(p<a+n&&*p != x)
    p++;
    return p == a+n?-1:(int)(p-a);
}