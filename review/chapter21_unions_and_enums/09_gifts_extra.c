/*
第 9 题（额外挑战，可选）　礼品库存与兑换（讲义第 5～6、7～9 页）

题目
1. 建立两种礼品。每种礼品都有类型和库存，用一个联合体保存
   图书的书名和页数，或者杯子的图案。
2. 编号 1 是图书 C Primer，320 页，库存 2。编号 2 是图案 Moon 的杯子，
   库存 1。list 按编号顺序打印两种礼品，格式见下方示例。
3. take 编号：有库存时扣 1 件并打印“兑换成功”。没有库存时打印“库存不足”。
   编号只能是 1 或 2，编号或命令格式错误时打印“无效命令”，库存保持原值。
4. 用 fgets 逐行读取，quit 或 EOF 时结束。每行最多 63 字节（含换行）。

示例输入
list
take 2
take 2
list
quit

预期输出
1. 图书 C Primer 320 页，库存 2
2. 杯子 Moon，库存 1
兑换成功
库存不足
1. 图书 C Primer 320 页，库存 2
2. 杯子 Moon，库存 0

提示
把库存留在 struct Gift 的普通成员中。列出礼品时再根据类型访问联合体。
*/

#include <stdio.h>
#include <string.h>

enum GiftKind
{
    GIFT_BOOK,
    GIFT_MUG
};

struct Gift
{
    enum GiftKind kind;
    unsigned int stock;
    // TODO：添加区分图书和杯子的联合体。
};

int main(void)
{
    // TODO：按题意初始化礼品数据。
    struct Gift gifts[2] = {0};
    char line[64];

    // TODO：读取命令。先实现 list，再实现 take。
    (void)gifts;
    (void)line;
    return 0;
}
