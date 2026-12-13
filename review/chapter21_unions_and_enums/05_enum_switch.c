/*
第 5 题　用枚举和 switch 描述操作（讲义第 7～9 页）

题目
1. 完成 action_name。ACTION_SAVE、ACTION_LOAD、ACTION_EXIT 分别对应
   字符串 "save"、"load" 和 "exit"，其余值对应 "unknown"。
2. 在 switch 的各个 case 里使用枚举常量。
3. 用 main 里的四条调用检查返回内容。

预期输出
save
load
exit
unknown
*/

#include <stdio.h>
#include <string.h>
enum Action
{
    ACTION_SAVE,
    ACTION_LOAD,
    ACTION_EXIT,
    ACTION_UNKNOWN
};

static const char *action_name(enum Action action)
{
    // TODO：根据 action 返回操作名称。
    (void)action;
    switch(action)
    {
        case ACTION_SAVE:
        return "save";
        break;
        case ACTION_LOAD:
        return "load";
        break;
        case ACTION_EXIT:
        return "exit";
        break;
        case ACTION_UNKNOWN:
        return "unknow";
        break;
    }
    return "";
}

int main(void)
{
    puts(action_name(ACTION_SAVE));
    puts(action_name(ACTION_LOAD));
    puts(action_name(ACTION_EXIT));
    puts(action_name(ACTION_UNKNOWN));
    return 0;
}
