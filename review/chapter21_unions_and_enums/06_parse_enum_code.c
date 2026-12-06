/*
第 6 题　把整数转换为程序状态（讲义第 7～8 页）

题目
1. 模拟从外部接到了一个整数 code。只有 10、20、90 有效，
   分别对应 MODE_READY、MODE_ACTIVE、MODE_ERROR。
2. 完成 parse_mode。成功时把相应枚举值写给 *mode 并返回 1。
   无效时返回 0，保留 *mode 原值。调用者总会传入有效指针。
3. 按给定顺序测试 10、20、15、90、-1。每次打印返回值和当前枚举值。

预期输出
10: 结果=1 状态=10
20: 结果=1 状态=20
15: 结果=0 状态=20
90: 结果=1 状态=90
-1: 结果=0 状态=90

提示
状态码不连续。可以用 switch 逐一匹配已定义的值。
*/

#include <stdio.h>

enum Mode
{
    MODE_READY = 10,
    MODE_ACTIVE = 20,
    MODE_ERROR = 90
};

static int parse_mode(int code, enum Mode *mode)
{
    // TODO：检查 code，只在成功时写入 *mode。
    (void)code;
    (void)mode;
    return 0;
}

int main(void)
{
    const int codes[] = {10, 20, 15, 90, -1};
    enum Mode mode = MODE_READY;

    for (size_t i = 0; i < sizeof(codes) / sizeof(codes[0]); ++i)
    {
        int ok = parse_mode(codes[i], &mode);
        printf("%d: 结果=%d 状态=%d\n", codes[i], ok, (int)mode);
    }

    return 0;
}
