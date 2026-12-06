/*
第 7 题　从字符串读出姓名和年龄（讲义第 17～18 页）

题目
1. 实现 parse_student，从一行文本读取一个单词和一个整数。
2. 用 sscanf 的返回值判断是否成功给两个字段赋值。
3. 姓名数组有 16 个字节，给字符串格式加宽度限制。
4. 两个字段都成功时写入 *out 并返回 1。任一指针为空，或读不齐时，
   返回 0，并保留 *out 的原值。可以先把字段读到临时结构体里。
5. 本题的数字都在 int 范围内。

示例输入（每行是一次调用的数据）
Alice 30
Bo xx
Lin

预期输出
Alice(30)
解析失败
解析失败
*/

#include <stdio.h>
#include <assert.h>
struct Student
{
    char name[16];
    int age;
};

int parse_student(const char *line, struct Student *out);

int main(void)
{
    const char *lines[] = {"Alice 30", "Bo xx", "Lin"};
    struct Student student = {0};

    // TODO：逐个解析，成功才打印姓名和年龄。
    for(int i = 0;i<3;i++)
    {
        if(parse_student(lines[i],&student))
        printf("%s(%d)\n",student.name,student.age);
    }
    return 0;
}

int parse_student(const char *line, struct Student *out)
{
    // TODO：判空，读入临时结构体，检查赋值项数，成功后写回。
    if(!line||!out)return 0;
    struct Student temp={0};
    int n = sscanf(line,"%15s %d",temp.name,&temp.age);
    if(n!=2){printf("解析失败\n");return 0;}
    else
    *out = temp;
    return 1;
}
