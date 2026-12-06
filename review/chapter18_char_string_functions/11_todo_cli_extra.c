/*
第 11 题（额外挑战，可选）　命令行待办事项（讲义第 24 页）

题目
1. 用 fgets 逐行读取命令，去掉末尾的换行。读到 quit 或 EOF 时结束。
2. add 后面跟任务名称，名称可以包含空格。保存任务，初始状态为未完成。
3. list 按添加顺序打印全部任务，编号从 1 开始。
4. done 后面跟 1～5 中的一个数字。确认任务已存在，再标记完成。
5. 数组最多保存 5 项，每个名称最多 63 字节。遇到容量不足、
   无效命令或无效编号，打印一行提示，保留现有任务。
   本题输入每行最多 126 字节，包含换行时能一次读入。

示例输入
add read chapter 18
add practice C
done 2
list
quit

预期输出
1. [ ] read chapter 18
2. [x] practice C

提示
可以先做 add 和 list，再做 done。可以用 strncmp 判断命令前缀，
用 snprintf 写入任务名称。编号是 1～5 的单个字符时，
可以先检查它是否有效，再用字符减 '1' 得到数组下标。
*/

#include <stdio.h>
#include <string.h>

enum { MAX_TASKS = 5 };

struct Task
{
    char title[64];
    int done;
};

int main(void)
{
    struct Task tasks[MAX_TASKS] = {0};
    size_t count = 0;
    char line[128];

    // TODO：读一行，处理一条命令。先写 add 和 list，再处理 done。
    (void)tasks;
    (void)count;
    (void)line;
    return 0;
}
