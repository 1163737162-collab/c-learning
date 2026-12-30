/*
第 05 题    判断素数
扫描卷第 19 页

题目要求
用试除法编写函数 IsPrime，判断输入的整数 m 是否为素数。在 main 中打印结果。
素数是大于 1 且仅能被 1 和自身整除的整数。
原卷提到三种循环控制方法（goto、break、标志变量配合循环条件）。可先写一种，再分别改写。

输入
一个 int 范围内的整数 m。

输出
按样例输出一行英文，保留原数。注意大小写、空格和结尾换行。

样例 1  输入
    17
样例 1  输出
    17 is a prime number

样例 2  输入
    8
样例 2  输出
    8 is not a prime number

自查
你之前提过正好是平方根的情况。用 49 验证一次，再试 1 和 2。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 05 可核对 8 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
int IsPrime (int m);
int main()
{
    int m;scanf("%d",&m);
    if(IsPrime(m))
    printf("%d is a prime number\n",m);
    else
    printf("%d is not a prime number\n",m);
    return 0;
}
int IsPrime (int m)
{
    if(m<=1)
    return 0;
    for(int i = 2;i<=m/i;i++)
    {
        if(m%i==0)
        return 0;
    }
    return 1;
}
