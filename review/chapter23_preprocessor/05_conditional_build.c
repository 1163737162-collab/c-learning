/*
第 5 题　切换编译模式和调试输出（讲义第 9～10、13～14 页）

题目
1. 用 #ifndef 给 APP_MODE 设置默认值 0，允许通过 clang 的 -D 参数指定其他值。
2. 用 #if / #elif / #else 选择 mode 的值。APP_MODE 为 2 时用 "detail"，为 1 时用 "brief"，其余用 "normal"。
3. 只在 APP_MODE 为 2 的分支中检查 DEBUG_LOG 是否已定义。两个条件都满足时，在 mode 后多输出一行 "debug enabled"。

编译选项与预期输出（完整命令见 README）
无额外选项                           → mode = normal
-DAPP_MODE=1                         → mode = brief
-DAPP_MODE=2                         → mode = detail
-DAPP_MODE=1 -DDEBUG_LOG              → mode = brief
-DAPP_MODE=2 -DDEBUG_LOG              → mode = detail，下一行为 debug enabled
-DAPP_MODE=2 -DDEBUG_LOG=0            → mode = detail，下一行为 debug enabled

自查
#ifdef 只检查是否定义。解释为什么最后一组也有调试行。

额外挑战（可选）
在第 3 步改用 #if defined(DEBUG_LOG) && DEBUG_LOG。此时最后一组只打印 "mode = detail"。
*/

#include <stdio.h>

// TODO 如果 APP_MODE 未由编译命令定义，将它设为 0。

int main(void)
{
    // TODO 用编译指令选择 mode，打印后按条件追加调试信息。
    const char *mode = "待填写";
    printf("mode = %s\n", mode);
    return 0;
}
