/*
第 14 题    三个函数实现数组极值交换
扫描卷第 11–12 页

题目要求
这是原卷的程序填空题，按以下框架自己补全三个函数，保留名称、参数和调用顺序。
    #include <stdio.h>
    #define N 10
    void input(int *number)  { // 读入 N 个整数
    }
    void swap(int *number)   { // 先将最小值换到首位，再将最大值换到末位
    }
    void output(int *number) { // 按顺序打印 N 个整数
    }
    int main()
    {
        int number[N];
        input(number);
        swap(number);
        output(number);
        return 0;
    }

输入
一行输入 10 个互不相同的整数。

输出
一行输出处理后的数组，两个相邻整数之间用一个空格分隔。

样例 1  输入
    10 4 3 2 1 6 5 8 9 7
样例 1  输出
    1 4 3 2 7 6 5 8 9 10

自查
先测试最大值在第一个位置的情况。第 15 题的交换要求与本题不同。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 14 可核对 3 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
#define N 10
void input (int *number);
void swap (int *number);
void output (int *number);
int main()
{
    int number[N];
    input(number);
    swap(number);
    output(number);
    return 0;
}
void input (int *number)
{
    for(int i = 0;i < N;i++)
    scanf("%d",number+i);
}
void swap (int *number)
{
    for(int i = 0;i<N-1;i++)
    {
        for(int j = 0;j<N-1-i;j++)
        {
            if(*(number+j)>*(number+j+1))
            {
                int temp = *(number+j);
                *(number+j) = *(number+j+1);
                *(number+j+1) = temp;
            }
            
        }
    }
}
void output (int *number)
{
    for(int i = 0;i<N;i++)
    printf("%d%c",*(number+i),i==9 ? '\n' : ' ');
}
