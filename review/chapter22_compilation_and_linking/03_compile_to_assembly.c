/*
第 3 题　从预处理文本生成汇编（讲义第 4～6 页）

题目
1. 补全 weighted，使结果等于“base 加 4”乘以“2 加 6”。
   保留括号里的原始算式，方便和编译产物对照。
2. 按 README 先生成 .i，再从 .i 生成 -O0 和 -O2 两份 .s。
3. 在汇编里找 weighted 对应的函数标签。对照两个文件记录一处
   差异，并简单判断汇编里是否还逐项计算常量表达式 2 + 6。
4. 编译运行原程序，检查下面两个结果。

预期输出
56
32

额外挑战
用 README 的类型检查命令启用 CH22_CHECK_TYPE，观察诊断位置。
在下面的 TODO 旁记下返回类型和返回表达式的类型。
*/

#include <stdio.h>

int weighted(int base)
{
    // TODO：按题目要求写返回表达式。
    return base;
}

#ifdef CH22_CHECK_TYPE
int *wrong_type(void)
{
    // TODO（额外挑战）：记录这行诊断涉及的两种类型。
    return 3;
}
#endif

int main(void)
{
    printf("%d\n", weighted(3));
    printf("%d\n", weighted(0));
    return 0;
}
