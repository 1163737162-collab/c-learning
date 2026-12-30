/*
模拟卷 02    B01  相邻素数对    编程题    建议 9 分钟

输入两个整数 a、b，满足 1 ≤ a ≤ b ≤ 10000。
统计有多少对整数 (p, p+2) 同时落在闭区间 [a,b] 内，并且两数都是素数。
输出一个整数。请定义并调用 int IsPrime(int x)，素数返回 1，其他数返回 0。

例如区间 [1, 12] 内有 (3,5)、(5,7) 两对，允许同一个数出现在不同的数对中。

输入样例
1 12
输出样例
2

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B01
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
int IsPrime(int x)
{
    if(x<=1)
    return 0;
    for(int i = 2;i<=x/i;i++)
    {
        if(x%i==0)
        return 0;
    }
    return 1;
}
int main()
{
    int count = 0;
    int a,b;scanf("%d%d",&a,&b);
    for(int i = a; i<=b-2;i++)
    {
        if(IsPrime(i)&&IsPrime(i+2))
        count++;
    }
    printf("%d",count);
    return 0;
}