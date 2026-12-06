/*
第 7 题　用枚举索引访问状态表（讲义第 8～9 页）

题目
1. 用 LIGHT_COUNT 作为数组长度，分别建立名称表和持续时间表。
   用 [LIGHT_RED] 这样的指定下标初始化，红、绿、黄各持续 30、25、3 秒。
2. 从红灯开始，按红 → 绿 → 黄 → 红切换。每步根据当前
   枚举值查两张表，打印灯色和秒数。共打印 6 步。
3. 程序直接打印每步的持续时间，无需等待。

预期输出
红灯 30 秒
绿灯 25 秒
黄灯 3 秒
红灯 30 秒
绿灯 25 秒
黄灯 3 秒

提示
LIGHT_COUNT 给出有效灯色的数量。它不是一种灯色。
*/

#include <stdio.h>

enum TrafficLight
{
    LIGHT_RED,
    LIGHT_GREEN,
    LIGHT_YELLOW,
    LIGHT_COUNT
};

int main(void)
{
    enum TrafficLight light = LIGHT_RED;
    const char *names[LIGHT_COUNT] = {0};
    int seconds[LIGHT_COUNT] = {0};

    // TODO：填两张状态表，循环打印六步。
    (void)light;
    (void)names;
    (void)seconds;
    return 0;
}
