/*
第 7 题　用 -D 控制数组长度（讲义第 9～10、13～14 页）

题目
1. 使用 SAMPLE_COUNT 作为数组长度。用条件编译给它设置默认值 3，允许编译时通过 -D 指定新值。
2. 数据填写和输出的循环已经给出。数组声明和循环使用同一个长度来源，调整长度时只需要重新编译。
3. 用 #if 和 #error 在预处理时拒绝小于 1 或大于 8 的 SAMPLE_COUNT 值。诊断信息包含 SAMPLE_COUNT。

编译选项与预期输出
无额外选项         → 10 20 30
-DSAMPLE_COUNT=1   → 10
-DSAMPLE_COUNT=5   → 10 20 30 40 50
-DSAMPLE_COUNT=8   → 10 20 30 40 50 60 70 80
-DSAMPLE_COUNT=0   → 编译失败，诊断信息包含 SAMPLE_COUNT
-DSAMPLE_COUNT=9   → 编译失败，诊断信息包含 SAMPLE_COUNT

自查
第 3 步写好后用两个非法值分别编译。两条命令都应在编译时报告问题。
*/

#include <stdio.h>

// TODO 换成可由 -D 覆盖的宏，再检查允许的取值范围。
enum { sample_count = 3 };

int main(void)
{
    int samples[sample_count];

    for (int i = 0; i < sample_count; ++i) {
        samples[i] = (i + 1) * 10;
    }
    for (int i = 0; i < sample_count; ++i) {
        printf("%s%d", i == 0 ? "" : " ", samples[i]);
    }
    putchar('\n');
    return 0;
}
