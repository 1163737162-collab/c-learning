/*
第 1 题　练习打开、覆盖和追加（讲义第 4～9 页）

题目
1. 用 "w" 模式打开 "test.txt"，写入 "first\n"，关闭文件。
2. 用 "a" 模式重新打开 "test.txt"，写入 "second\n"，再关闭。
3. 最后用 "r" 模式打开并打印文件内容。每次打开都检查是否成功，使用完都关闭。

运行方式
直接运行，不需要输入。test.txt 位于程序的工作目录，每次用 "w" 打开都会清空原内容。

预期输出
first
second

提示
写一整行可用 fputs，读一整行可用 fgets。fputs 会照着字符串写，换行要放在字符串里。
*/

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("test.txt", "w");
    if(fp == NULL)
    {
        perror("fopen");
        return 1;
    }
    fputs("first\n",fp);
    // TODO：检查第一行的换行并关闭文件，再分别用 "a" 追加、用 "r" 读取并打印。
    fclose(fp);fp = NULL;
    fp = fopen("test.txt","a");
    if(fp == NULL)
    {
        perror("fopen");
        return 1;
    }
    fputs("second\n",fp);
    fclose(fp);fp = NULL;
    fp = fopen("test.txt","r");
    if(fp == NULL)
    {
        perror("fopen");
        return 1;
    }
    // int ch;
    // while ((ch = fgetc(fp)) != EOF)
    // putchar(ch);
    // char str[100];
    // while(fgets(str,sizeof(str),fp))
    // fputs(str,stdout);
    char str[100];
    while(fscanf(fp,"%99s",str)==1)
    printf("%s\n",str);
    return 0;
}
