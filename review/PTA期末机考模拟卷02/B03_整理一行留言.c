/*
模拟卷 02    B03  整理一行留言    编程题    建议 12 分钟

输入一行，内容由英文字母和普通空格组成，最多 100 个字符，可能为空。
用指针在原数组中删去行首和行尾的空格，将单词之间连续的空格压缩成一个空格。
保持字母原有大小写。连续的一段字母算一个单词。换行不属于留言内容。

定义并调用 int clean(char *s)。函数修改原字符串并返回单词数，不再创建第二个字符数组。
main 先输出整理后的字符串，再另起一行输出单词数。没有单词时第一行为空行，第二行输出 0。

输入样例
C   is  fun
输出样例
C is fun
3

独立写完整程序，不打印输入提示。
保存后按 ⇧⌘B 手动运行。核对样例用 python3 自测.py B03
*/

// TODO 在下方独立写完整程序，包括头文件和 main 函数。
#include <stdio.h>
#include <ctype.h>
int clean(char *s)
{
    char *p = s;
    int count = 0;
    int j = 0;
    while(1)
    {
        while((*p == ' '))
        p++;
        if(!isalpha(*p))
        break;
        if(count>0)
        {
            s[j] = ' ';
            j++;
        }
        count++;
        while(isalpha(*p))
        {
            s[j] = *p;
            j++;
            p++;
        }
    }
    s[j] = '\0';
    return count;


}
int main()
{
    char s[102];
    fgets(s,sizeof(s),stdin);
    int flag = clean(s);
    if(s)
    printf("%s",s);
    else 
    printf("\n%d",0);

    return 0;
}