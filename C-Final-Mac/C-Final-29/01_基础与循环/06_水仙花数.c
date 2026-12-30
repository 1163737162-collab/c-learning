/*
第 06 题    水仙花数
扫描卷第 27 页

题目要求
求所有三位数中满足以下条件的数：百位、十位和个位的立方之和等于这个数本身。
例如 153 = 1³ + 5³ + 3³。请编程算出全部结果。

输入
无输入。

输出
从小到大打印，每个数独占一行。

样例 1  输入
    （无输入）
样例 1  输出
    153
    370
    371
    407

自查
检查三位数的起止范围。输出时不要打印说明文字。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 06 可核对 1 组数据。
*/

// 从这里开始写完整程序

#include <stdio.h>
#include <math.h>
int is (int m);
int main()
{
    for(int i = 100;i<1000;i++)
    {
        if(is(i))
        printf("%d\n",i);
    }
    return 0;
}
int is (int m)
{
    int gei = m%10;
    int shi = (m/10)%10;
    int bai = m/100;
    int n = pow(gei,3)+pow(shi,3)+pow(bai,3);
    if(n == m)
    return 1;
    else 
    return 0;
}