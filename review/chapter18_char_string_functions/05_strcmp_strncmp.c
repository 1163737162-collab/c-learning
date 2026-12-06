/*
第 5 题　比较全串和前几个字符（讲义第 10～14 页）

题目
1. 用 strcmp 比较 "cable" 和 "cabin"。
2. 用 strncmp 分别比较前 3 个、前 4 个字符。
3. 根据返回值的正、零、负打印 >、= 或 <。

预期输出
完整：>
前 3 个：=
前 4 个：>

提示
可用一个比较结果打印函数，或者在 main 中直接判断。
标准只约定比较结果的符号，所以用 ret > 0、ret == 0、ret < 0 来判断。

额外挑战（可选）
用 strcmp 比较 "cab" 和 "cable"，说明为什么较短的字符串排在前面。
*/

#include <stdio.h>
#include <string.h>
void print_compare(int a);
int main(void)
{
    const char left[] = "cable";
    const char right[] = "cabin";
    printf("完整的:");
    print_compare(strcmp(left,right));
    printf("前 3 个:");
    print_compare(strncmp(left,right,3));
    printf("前四个:");
    print_compare(strncmp(left,right,4));
    // TODO：做三次比较，按正、零、负给出对应符号。

    return 0;
}
void print_compare(int a)
{
    if(a>0)
    printf(">\n");
    else if(a<0)
    printf("<\n");
    else 
    printf("=\n");
}
