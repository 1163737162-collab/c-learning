/*
模拟卷 02    A12  最快成绩与并列人数    编程题    建议 14 分钟

第一行输入运动员人数 n（1～100），第二行按出场顺序输入 n 个用时，均为 1～10000 的整数秒。
用时最少者为第一名。输出最快用时、并列第一的人数及第一位获胜者的出场序号。
序号从 1 开始，三个整数用一个空格分隔。

必须定义并调用下面的函数，函数内不打印。
int fastest(int a[], int n, int *count, int *first);
返回值为最快用时，另外两个结果由指针带回。

输入样例
6
65 61 64 61 67 61
输出样例
61 3 2

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A12
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
int main()
{
    int score,index;
    int n;scanf("%d",&n);
    int min,count = 0;
    for(int i = 1;i<=n;i++)
    {
        scanf("%d",&score);
        if(count == 0)
        min = score,count = 1,index = 1;
        else if(score<min)
        count = 1,min = score,index = i;
        else if(score == min)
        count++;
    }
    printf("%d %d %d",min,count,index);
    return 0;
}