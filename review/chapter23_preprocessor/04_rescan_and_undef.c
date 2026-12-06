/*
第 4 题　追踪宏的再次扫描与取消定义（讲义第 6～8 页）

题目
1. 定义 LIMIT 为 6，再定义 WIDTH，替换列表只写 LIMIT。
2. 定义 ADD_LIMIT(x)，将参数值加上 LIMIT。先打印 ADD_LIMIT(WIDTH) 的结果。
3. 在第二次调用之前用 #undef 取消旧 LIMIT，再把 LIMIT 定义为 9。保留 WIDTH 和 ADD_LIMIT 的定义。
4. 运行后用 clang -E -P 查看两次调用的展开，并观察字符串字面量 "LIMIT"。

预期输出
before LIMIT = 12
after LIMIT = 18

额外挑战（可选）
在 #undef LIMIT 和重新定义它之间，使用 #ifdef LIMIT / #else 打印一行状态。此时预期进入 #else。
*/

#include <stdio.h>

// TODO 定义 LIMIT、WIDTH 和 ADD_LIMIT(x)。

int main(void)
{
    // TODO 将初值换成 ADD_LIMIT(WIDTH)。
    int before = 0;
    printf("before %s = %d\n", "LIMIT", before);

    // TODO 在这里取消 LIMIT 的旧定义，然后重新定义为 9。

    // TODO 使用与 before 相同的宏调用。
    int after = 0;
    printf("after %s = %d\n", "LIMIT", after);
    return 0;
}
