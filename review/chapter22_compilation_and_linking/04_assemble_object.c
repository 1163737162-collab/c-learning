/*
第 4 题　把汇编交给汇编器（讲义第 6～7 页）

题目
1. 补全 offset，让它把传入的数加 7 后返回。
2. 用 README 的命令先生成 .s，再从 .s 生成 .o。分别用 file
   查看两种文件的类型。
3. 继续用 file 查看链接完成的可执行文件。指出 .o 和可执行文件
   的类型描述有什么不同。用 nm 查找目标文件里的 offset 和 main。
4. 执行链接结果，检查下面的输出。

预期输出
16
7
*/

#include <stdio.h>

int offset(int amount)
{
    // TODO：给 amount 加上题目要求的偏移量。
    return amount;
}

int main(void)
{
    printf("%d\n", offset(9));
    printf("%d\n", offset(0));
    return 0;
}

// TODO：记下 file 报告的两种 Mach-O 文件类型。
