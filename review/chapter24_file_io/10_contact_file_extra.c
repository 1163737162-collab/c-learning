/*
第 10 题（额外挑战，可选）　通讯录的文件保存与重读（讲义第 29～30 页）

题目
1. 支持两种启动方式，save 跟路径、list 跟路径。
2. save 用文本格式保存框架里的两条联系人，每人一行。list 打开已有文件并打印联系人。
3. 姓名只含一个单词。电话用字符串保存，保留开头的 0。从文件读入时给 %s 加宽度限制。
4. 两种操作都检查文件是否打开成功，检查读写结果并关闭文件。
5. 分两次启动程序验证。用 README 里新建的临时路径做练习。

示例输入
第一次运行传 save 和路径。
第二次运行传 list 和同一路径。

预期输出（两次运行分别看到）
已保存 2 条
Ada 0123
Lin 0456
*/

#include <stdio.h>
#include <string.h>

struct Contact
{
    char name[24];
    char phone[16];
};

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        fprintf(stderr, "用法：%s save|list 临时文件路径\n", argv[0]);
        return 1;
    }

    const struct Contact contacts[] = {{"Ada", "0123"}, {"Lin", "0456"}};
    const char *command = argv[1];
    const char *path = argv[2];

    // TODO：选择 save 或 list。给每种操作写独立的处理代码。
    (void)contacts;
    (void)command;
    (void)path;
    return 0;
}
