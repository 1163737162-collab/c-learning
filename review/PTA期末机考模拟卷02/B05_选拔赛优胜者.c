/*
模拟卷 02    B05  选拔赛优胜者    编程题    建议 13 分钟

第一行输入人数 n（1～100）。接下来每行输入一名选手的编号、笔试分、上机分。
编号是互不相同的 1～99999 的整数，两项成绩均为 0～100 的整数。
只有上机分至少 60 的人可以获奖。按总分从高到低选一人。
总分相同时优先选上机分高的，再相同则选编号小的。

用结构体数组保存选手。定义并调用 int better(struct Player a, struct Player b)，
两个参数都是已达标选手，a 排名更靠前时返回 1，否则返回 0。
输出优胜者编号和总分，以一个空格分隔。无人达标时只输出 NONE。

输入样例
4
105 90 80
108 80 90
101 80 90
100 100 59
输出样例
101 170

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B05
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
struct Player
{
    int a;
    int b;
    int c;
};
int better (struct Player m,struct Player n)
{
    int sum1 = m.b + m.c;
    int sum2 = n.b + n.c;
    if(sum1 != sum2)
    return sum1>sum2;
    if(m.c != n.c)
    return m.c > n.c;
    return m.a<n.a;
    
}
int main()
{
    int best = -1;
    int n;scanf("%d",&n);
    struct Player arr[100];
    for(int i = 0;i < n; i++)
    scanf("%d%d%d",&arr[i].a,&arr[i].b,&arr[i].c);
    for(int i = 0;i<n;i++)
    {
        if(arr[i].c<60)
        continue;
        if(best == -1 || better(arr[i],arr[best]))
        best = i;
    }
    if(best == -1)
    printf("NONE");
    else
    printf("%d %d",arr[best].a,arr[best].b+arr[best].c);
    return 0;
}
