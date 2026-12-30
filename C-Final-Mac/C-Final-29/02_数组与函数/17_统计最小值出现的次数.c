/*
第 17 题    统计最小值出现的次数
扫描卷第 28 页

题目要求
原题名为“数学家的数列”。给定 n 个整数，统计其中等于最小值的整数共有几个。

输入
第一行是 n，1 ≤ n ≤ 1000。第二行是 n 个整数，以空格分隔。

输出
只输出出现次数，最小值本身不用打印。

样例 1  输入
    5
    15 20 4 7 -18
样例 1  输出
    1

样例 2  输入
    5
    4 20 4 7 18
样例 2  输出
    2

自查
所有数相等时，答案应该是多少？

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 17 可核对 4 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
int main ()
{
    int n;scanf("%d",&n);
    int number,min,count = 0;
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&number);
        if(i==0)
        {
        min = number;
        count = 1;
        }
        else
        {
            if(number<min)
            {
                min = number;
                count = 1;
            }
            else if(number==min)
            {
                count++;
            }
        }
    }
    printf("%d",count);
    return 0;
}
