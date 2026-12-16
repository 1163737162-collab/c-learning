/*
第 5 题　通讯录里按姓名查找（第 27 讲，第 3～5 页）

题目
通讯录能放 5 人，只有前 3 人有效。main 依次查找小林和小周。
TODO：补全 FindContact，找到就返回第一个同名联系人的下标，否则返回 -1。
显示手机号的部分已经写好。

预期输出
小林 0182
查无此人

提示
用 strcmp 比较姓名。想一想为什么电话号码要用字符串保存。
*/

#include <stdio.h>
#include <string.h>

typedef struct Person
{
    char name[20];
    char phone[16];
} Person;

typedef struct ContactBook
{
    Person data[5];
    int size;
} ContactBook;

int FindContact(const ContactBook *book, const char *name)
{
    return -1;
}

void Search(const ContactBook *book, const char *name)
{
    int pos = FindContact(book, name);
    if (pos < 0)
        puts("查无此人");
    else
        printf("%s %s\n", book->data[pos].name, book->data[pos].phone);
}

int main(void)
{
    ContactBook book = {{{"小王", "1356"}, {"小林", "0182"}, {"小林", "6601"}}, 3};
    Search(&book, "小林");
    Search(&book, "小周");
    return 0;
}
