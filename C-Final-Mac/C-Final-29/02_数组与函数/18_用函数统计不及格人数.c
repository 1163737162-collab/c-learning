/*
第 18 题    用函数统计不及格人数
扫描卷第 29 页

题目要求
在 main 中读入人数和成绩。自定义函数统计低于 60 分的人数，由 main 调用并输出。不能用全局变量。

输入
第一行是人数 n，1 ≤ n ≤ 40。第二行是 n 个整数成绩。

输出
一行输出不及格人数。

样例 1  输入
    3
    70 90 58
样例 1  输出
    1

自查
特别检查 59 分和 60 分。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 18 可核对 4 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int number,count = 0;
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&number);
        if(number<60)
        count++;
    }
    printf("%d",count);
    return 0;
}