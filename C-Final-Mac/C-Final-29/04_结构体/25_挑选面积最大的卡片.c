/*
第 25 题    挑选面积最大的卡片
扫描卷第 21 页

题目要求
定义卡片结构体，包含颜色、长和宽三个成员。将所有矩形卡片读入结构体数组。
找出面积最大的一张，输出它的颜色。题目保证最大面积唯一。

输入
第一行是正整数 N，1 < N < 20。接下来 N 行，每行按顺序输入颜色、长、宽，用空格分隔。
颜色不含空白且最多 9 个字符。长和宽均为 int 范围内的正整数。

输出
仅输出面积最大那张卡片的颜色，保留原大小写。

样例 1  输入
    5
    Red 12 8
    green 5 18
    yellow 11 9
    blue 7 15
    white 4 24
样例 1  输出
    blue

自查
颜色数组能否放下 9 个字符及结束标记？两个 int 相乘可能超出 int 范围。

保存后按 ⇧⌘B 手动运行。在工程根目录输入 bash check.sh 25 可核对 3 组数据。
*/

// 从这里开始写完整程序
#include <stdio.h>
struct Card
{
    char color[10];
    int length;
    int width;
};
int main()
{
    int N;scanf("%d",&N);
    struct Card card[N];
    for(int i = 0;i<N;i++)
    scanf("%9s%d%d",card[i].color,&card[i].length,&card[i].width);
    int max = 0;
    for(int i = 1;i<N;i++)
    {
        if((1LL*card[i].length)*(card[i].width)>(1LL*card[max].length)*(card[max].width))
        max = i;
    }
    printf("%s",card[max].color);
    return 0;
}
