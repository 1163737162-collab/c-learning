/*
第 9 题　观察未命名位段与零宽位段（讲义第 18～19 页）

题目
1. 写出 struct Separated。它保留 struct Adjacent 的两个具名位段，
   但在两者之间插入一个 2 位的未命名位段和一个零宽位段。
2. 在两种结构体里都为 read 写入 1，为 write 写入 1。打印两种类型下
   这两个字段的值，再分别打印结构体的大小。
3. 解释零宽位段对后续位段分配的影响。可以逐个删去新增的未命名位段，
   比较本机测得的大小。

预期输出（大小按本机实测填写）
Adjacent: read=1 write=1
Separated: read=1 write=1

提示
使用 unsigned int 声明所有位段。这里通过 sizeof 比较整种类型。
*/

#include <stdio.h>

struct Adjacent
{
    unsigned int read : 1;
    unsigned int write : 1;
};

// TODO：定义 struct Separated。

int main(void)
{
    // TODO：初始化并打印两种结构体的成员和大小。
    return 0;
}
