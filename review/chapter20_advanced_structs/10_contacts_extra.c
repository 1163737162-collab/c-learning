/*
第 10 题（额外挑战，可选）　固定容量通讯录（讲义第 19 页）

题目
1. 用 fgets 逐行读取命令，读到 quit 或 EOF 时结束。
2. add 姓名 电话：添加一条联系人。姓名作为唯一键，重复时打印“姓名已存在”。
3. find 姓名：打印该联系人，格式为“姓名 电话”。查不到时打印“未找到”。
4. list：按添加顺序输出各联系人，每行一个，空通讯录不输出。
5. 最多存三人。通讯录已满而且姓名尚未存在时打印“通讯录已满”。
   命令格式错误时打印“无效命令”，保留已有数据。
6. 每行最多 63 字节（含换行）。姓名和电话都是不含空白的字段，
   姓名最长 19 字节，电话是 1～15 个数字字符。按字符串保存电话，
   保留前导零。成功添加时不输出。

示例输入
add Lin 13800000000
add Chen 01012345678
find Lin
find Wu
list
quit

预期输出
Lin 13800000000
未找到
Lin 13800000000
Chen 01012345678

提示
可以用较大的临时数组拆出字段，检查长度和字段数量后，再写入联系人数组。

额外挑战（可选）
完成固定容量版后，试着将数据移入带柔性数组成员的结构体。已有空间装满时
再扩容，用此前的示例和第四次添加检查数据是否保留。
*/

#include <stdio.h>
#include <string.h>

enum { MAX_CONTACTS = 3 };

struct Contact
{
    char name[20];
    char phone[16];
};

int main(void)
{
    struct Contact contacts[MAX_CONTACTS] = {0};
    size_t count = 0;
    char line[64];

    // TODO：读一行，处理一条命令。先实现 add 和 list，再实现 find。
    (void)contacts;
    (void)count;
    (void)line;
    return 0;
}
