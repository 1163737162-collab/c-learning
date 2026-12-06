/*
第 2 题　观察 #include、宏展开和条件编译（讲义第 3～4 页）

题目
1. 编写 CH22_TRIPLE，让它返回整个参数表达式的 3 倍。
2. 写一组条件编译指令。定义了 CH22_DEBUG 时，CH22_MODE 为
   "debug"。未定义时为 "release"。
3. 用 README 的命令生成两个 .i 文件。用 rg 查找头文件的
   ch22_score_adjust 声明、value 初始化行和所选的模式字符串。
4. 记下 .i 文件里参数 2 + 3 展开后的位置。再编译并执行两个版本。

预期输出
默认编译输出 release 15
定义 CH22_DEBUG 后输出 debug 15

额外挑战
试一试去掉宏参数外层括号，观察这个用例的结果，再恢复括号。
*/

#include <stdio.h>
#include "chapter22_score.h"

// TODO：补全 CH22_TRIPLE。
#define CH22_TRIPLE(value) (value)

// TODO：用 CH22_DEBUG 控制 CH22_MODE 的定义。
#define CH22_MODE "todo"

int main(void)
{
    int value = CH22_TRIPLE(2 + 3);
    printf("%s %d\n", CH22_MODE, value);
    return 0;
}
