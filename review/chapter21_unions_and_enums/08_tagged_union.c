/*
第 8 题　用枚举标记联合体数据（讲义第 5～6、7～9 页）

题目
1. struct Event 的 kind 标记本次事件的数据类型。计数事件使用 count，
   消息事件使用 text。为两个事件初始化相应的联合体成员。
2. 完成 print_event，只读取 kind 指定的成员。
3. 对未知类型打印“未知事件”。main 里的 EVENT_UNKNOWN 用于检查这一分支。

预期输出
计数: 7
消息: ready
未知事件

提示
可以在结构体的初始化列表里用 .data = {...} 为联合体选择指定成员。
*/

#include <stdio.h>

enum EventKind
{
    EVENT_COUNT,
    EVENT_TEXT,
    EVENT_UNKNOWN
};

struct Event
{
    enum EventKind kind;
    union
    {
        int count;
        char text[24];
    } data;
};

static void print_event(const struct Event *event)
{
    // TODO：按 event->kind 选择对应成员并打印。
    (void)event;
}

int main(void)
{
    // TODO：初始化相应的 data 成员。
    const struct Event count = {.kind = EVENT_COUNT};
    const struct Event text = {.kind = EVENT_TEXT};
    const struct Event unknown = {.kind = EVENT_UNKNOWN};

    print_event(&count);
    print_event(&text);
    print_event(&unknown);
    return 0;
}
