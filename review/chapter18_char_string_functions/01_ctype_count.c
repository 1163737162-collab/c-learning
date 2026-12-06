/*
第 1 题　统计字符并转大写（讲义第 1～3 页）

题目
1. 从头遍历可修改的字符串，遇到 '\0' 结束。
2. 用 isalpha、isdigit、isspace 分别统计字母、数字和空白字符。
3. 用 toupper 把字母转成大写，再打印转换后的字符串和三个计数。

示例输入（写在代码里）
C18: Hi 42

预期输出
转换后：C18: HI 42
字母：3
数字：4
空白：2

提示
ctype.h 里的分类函数返回非 0 表示满足条件。调用这些函数时，
可以先把当前 char 转为 unsigned char。toupper 的结果可以转回 char 存进数组。

额外挑战（可选）
把输入换成 "a\tZ\n9"，看看制表符和换行符是否都算空白字符。
*/

#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char text[] = "a\tZ\n9";
    size_t letters = 0;
    size_t digits = 0;
    size_t spaces = 0;

    // TODO：遍历、统计、转大写并打印。
    int i = 0;
   while(text[i])
   {
        if(isalpha(text[i]))
        {
        text[i]=toupper(text[i]);
        letters++;
        }
        else if(isdigit(text[i]))
        digits++;
        else if(isspace(text[i]))
        spaces++;
        i++;
   }
   printf("转换后:");
   puts(text);
   printf("字母: %zu\n数字: %zu\n空白: %zu\n",letters,digits,spaces);
    return 0;
}
