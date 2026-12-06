/*
第 4 题　访问匿名结构体成员（讲义第 6～7 页）

题目
1. 用一个匿名结构体成员表示设备的位置，位置包含整数 x、y。
2. 初始化设备编号为 7，位置为 (3, 4)。用 device.x 把 x 改成 8。
3. 打印设备编号和修改后的位置。

预期输出
device 7: (8, 4)

提示
这里的内层 struct 没有标签，而且它的定义结束后没有成员名。
*/

#include <stdio.h>

struct Device
{
    int id;
    // TODO：声明包含 x 和 y 的匿名结构体成员。
};

int main(void)
{
    struct Device device = {0};

    // TODO：初始化设备，修改 x，再打印编号和位置。
    (void)device;
    return 0;
}
