/*
模拟卷 02    A13  提取等级字母    编程题    建议 14 分钟

输入一行不超过 100 个 ASCII 字符，可能有空格或为空行。
只保留 A、B、C、D 及它们的小写形式，统一转成大写。保留原顺序和重复字符。
第一行紧挨着输出筛选后的字母，第二行输出保留的个数。
若没有符合条件的字符，第一行必须为空行，第二行输出 0。

请自定义并调用 int grades(const char *s)，由函数打印筛选出的字母并返回个数。
由 main 输出换行和个数。

输入样例
eD aC-2bD
输出样例
DACBD
5

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py A13
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
#include <ctype.h>
int main()
{
    char arr[102],output[102];
    fgets(arr,sizeof(arr),stdin);
    char *p =arr;
    int j = 0,count = 0;
    while(*p)
    {
        if(*p>'a'&&*p<'z'||*p>'A'&&*p<'Z')
        {
            output[j] = toupper(*p);
            count++;
            j++;
        }
        p++;
    }
    output[j] = '\0';
    printf("%s\n%d",output,count);
    return 0;
}