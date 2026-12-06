/*
第 9 题　按多种分隔符拆字符串（讲义第 20～21 页）

题目
1. 实现 print_tokens，用 strtok 依次取出并打印各段。
2. 逗号和分号都算分隔符，连续分隔符之间不打印空字符串。
3. 第一次调用传可修改的数组，之后的调用传 NULL 继续拆分。

示例输入（写在代码里）
red,,blue;green

预期输出
red
blue
green

额外挑战（可选）
再试一组全是分隔符的输入，预期没有任何片段。
也可以先复制一份再拆分，最后打印原数组，验证原字符串仍完整。
*/

#include <stdio.h>
#include <string.h>

void print_tokens(char *text, const char *separators);

int main(void)
{
    char text[] = "red,,blue;green";
    const char separators[] = ",;";
    char arr[30];
    snprintf(arr,sizeof(arr),"%s",text);
    // TODO：调用 print_tokens。
    print_tokens(arr,separators);
    return 0;
}

void print_tokens(char *text, const char *separators)
{
    // TODO：分别准备第一次和后续的 strtok 调用。
    for(char *p = strtok(text,separators);p !=NULL;p = strtok(NULL,separators))
    puts(p);
}
