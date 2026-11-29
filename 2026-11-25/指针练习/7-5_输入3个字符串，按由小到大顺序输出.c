/*
7-5 输入3个字符串，按由小到大顺序输出。


PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571076

输入 3 个字符串，按由小到大顺序输出。

输入格式： 分 3 行输入 3 个字符串。

输出格式： 分 3 行输出排序后的字符串。

输入样例：

6789
345
23

输出样例：

23
345
6789
*/

// TODO：在这里自行完成完整程序。
#include <stdio.h>
#include <string.h>
int main()
{
    char a[3][100];
    for(int i = 0;i<3;i++)
    scanf("%s",a[i]);
    for(int i = 0;i<2;i++)
    {
        for(int j = 0;j<2-i;j++)
        {
            if(strcmp(a[j],a[j+1])>0)
            {
                char temp[100];
                strcpy(temp,a[j]);
                strcpy(a[j],a[j+1]);
                strcpy(a[j+1],temp);
            }
        }
    }
    for(int i = 0;i<3;i++)
    puts(a[i]);

    return 0;
}