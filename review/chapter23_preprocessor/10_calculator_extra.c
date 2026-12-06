/*
第 10 题　编译双语言、双版本计算器（可选综合练习，讲义第 16 页）

题目
1. 用 CALC_PRO、CALC_EN 两个编译开关生成四种组合。未传 -D 时是中文普通版。
2. 普通版支持 +、-，Pro 版还支持 *、/。用条件编译决定乘除分支是否参与编译。
3. 用条件编译选择提示语的语言。用法提示也随版本变更，列出支持的运算符。
4. 命令格式为 calc <左整数> <运算符> <右整数>。框架已读取 [-100, 100] 内的整数。
   成功时打印结果并返回 0。参数错误、运算符不支持或除零时，在 stderr 打印提示并返回 2。

示例（编译方法见 README）
中文普通版  ./calc 7 + 3        → 结果 = 10
中文普通版  ./calc 7 '*' 3      → 不支持该运算符
英文普通版  ./calc 7 - 10       → Result = -3
中文 Pro 版 ./calc 7 '*' 3      → 结果 = 21
英文 Pro 版 ./calc 7 / 2        → Result = 3
英文 Pro 版 ./calc 7 / 0        → Cannot divide by zero
英文 Pro 版 ./calc 101 + 1      → 英文用法提示，列出 +、-、*、/

自查
用 7 / 2 验证整数除法。运行乘法时用引号包住 *，防止终端把它展开成文件名。

额外挑战（可选）
增加 CALC_DEBUG。设为 1 时，在 stderr 输出本次运算的两个整数和运算符。每条计算仍只输出一行结果。
*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

// TODO 给 CALC_PRO 和 CALC_EN 设置可由 -D 覆盖的默认值。

static void print_usage(void)
{
    // TODO 根据语言和版本选择用法提示。
    fputs("用法待填写\n", stderr);
}

static int parse_operand(const char *text, int *out)
{
    char *end = NULL;

    errno = 0;
    long value = strtol(text, &end, 10);
    if (errno != 0 || end == text || *end != '\0' || value < -100 || value > 100) {
        return 0;
    }
    *out = (int)value;
    return 1;
}

static int run_calculation(int left, char op, int right)
{
    // TODO 完成加减和错误处理。用条件编译保留 Pro 版的乘除分支。
    // TODO 在求商前检查除数，并按语言输出结果或错误信息。
    (void)left;
    (void)op;
    (void)right;
    return 2;
}

int main(int argc, char *argv[])
{
    int left = 0;
    int right = 0;

    if (argc != 4 || !parse_operand(argv[1], &left) ||
        argv[2][0] == '\0' || argv[2][1] != '\0' || !parse_operand(argv[3], &right)) {
        print_usage();
        return 2;
    }
    return run_calculation(left, argv[2][0], right);
}
