/*
第 4 题　理解枚举常量的取值（讲义第 7～8 页）

题目
1. 补齐 enum JobStatus，让 JOB_IDLE 取默认的起始值。
2. 让 JOB_RUNNING 为 5，JOB_DONE 紧接在 JOB_RUNNING 后面，不显式赋值。
3. 让 JOB_CANCELLED 为 -1。打印四个枚举常量。
   运行前先预测 JOB_DONE 的值。

预期输出
IDLE=0
RUNNING=5
DONE=6
CANCELLED=-1

额外挑战（可选）
在 main 内定义一个新的枚举常量。在另一个函数里试着引用它，
用 clang 的诊断验证这个枚举常量的作用域。
*/

#include <stdio.h>

enum JobStatus
{
    JOB_IDLE,
    // TODO：补齐剩下的三个枚举常量。
    JOB_RUNNING = 5,
    JOB_CANCELLED = -1,
    JOB_DONE    

};

int main(void)
{
    // TODO：打印四个枚举常量的整数值。
    printf("JOB_IDLE = %d\n",JOB_IDLE);
    printf("JOB_RUNNING = %02x\n",JOB_RUNNING);
    printf("JOB_CANCELLED = %d\n",JOB_CANCELLED);
    printf("JOB_DONE = %d\n",JOB_DONE);
    return 0;
}
