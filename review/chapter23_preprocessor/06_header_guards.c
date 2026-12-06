/*
第 6 题　给重复包含的头文件加保护（讲义第 10～13 页）

题目
1. 阅读下面的 #include 和 sample_report.h。画出 main 两条路径如何包含 sample_info.h。
2. 在 sample_info.h 中补上 struct sample_info 的定义。在定义外围用 #ifndef、#define、#endif 加头文件保护，宏名只用于这个头文件。
3. 将下面的临时变量换成一个 struct sample_info 对象，初始化 id 为 7、label 为 "sensor"，从结构体成员读取这两个值。

预期输出
7 sensor

自查
运行 clang -std=c17 -E -P 06_header_guards.c，搜索 "struct sample_info {"（如果左花括号另起一行，则搜索 "struct sample_info"）。
整个输出应只有一份结构体定义，还有 main 中你写的一处结构体变量声明。
解释为什么此处用双引号包含同目录的自定义头文件，而 stdio.h 用尖括号。

额外挑战（可选）
保留原文件的修改记录。试着把保护指令换为 Clang 支持的 #pragma once，重新编译并比较两份预处理输出。
*/

#include <stdio.h>

#include "sample_info.h"
#include "sample_report.h"

int main(void)
{
    // TODO 声明并初始化结构体变量，再用它的成员输出。
    int id = 0;
    const char *label = "待填写";

    printf("%d %s\n", id, label);
    return 0;
}
