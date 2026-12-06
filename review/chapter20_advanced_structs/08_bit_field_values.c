/*
第 8 题　用无符号位段表示设备状态（讲义第 14～18 页）

题目
1. 把下面的三个成员改成无符号位段：power 用 1 位，mode 用 2 位，
   level 用 4 位。
2. 完成 set_level，只接受 level 能表示的值。设置成功返回 1，失败返回 0
   且保持原值。
3. 初始化设备为开机、模式 3、等级 5。分别尝试设置等级 15 和 16，
   每次打印返回值和当前等级。

预期输出
初始: power=1 mode=3 level=5
设置 15: 结果=1 level=15
设置 16: 结果=0 level=15

额外挑战（可选）
分别输入 15 和 16，用 scanf 写入 unsigned int 临时变量。确认成功读取后，
再交给 set_level。位段本身不能取地址。
*/

#include <stdio.h>

struct DeviceState
{
    // TODO：用题目规定的宽度改写这三个成员。
    unsigned int power;
    unsigned int mode;
    unsigned int level;
};

static int set_level(struct DeviceState *state, unsigned int level)
{
    // TODO：检查取值范围，通过后再赋值。
    (void)state;
    (void)level;
    return 0;
}

int main(void)
{
    struct DeviceState state = {0};

    // TODO：按题意初始化状态。
    printf("初始: power=%u mode=%u level=%u\n",
           (unsigned int)state.power, (unsigned int)state.mode,
           (unsigned int)state.level);

    int ok = set_level(&state, 15);
    printf("设置 15: 结果=%d level=%u\n", ok, (unsigned int)state.level);

    ok = set_level(&state, 16);
    printf("设置 16: 结果=%d level=%u\n", ok, (unsigned int)state.level);
    return 0;
}
