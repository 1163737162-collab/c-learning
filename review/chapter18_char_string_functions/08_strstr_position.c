/*
第 8 题　查找子串的第一个位置（讲义第 18～20 页）

题目
1. 对下面三个关键字，调用 strstr 在 "banana" 中查找。
2. 找到时，用返回指针减去原串起始地址，打印从 0 开始的下标。
3. 得到 NULL 时打印“未找到”。空关键字也是一组测试。

预期输出
ana：下标 1
berry：未找到
空关键字：下标 0

提示
相减的两个指针要指向同一个数组。打印指针差值可以用 %td。

额外挑战（可选）
查找 "aa" 在 "aaaa" 中的所有起点。允许匹配重叠，预期是 0、1、2。
*/

#include <stdio.h>
#include <string.h>
char* my_strstr(const char* text,const char * keys);
int main(void)
{
    const char text[] = "banana";
    const char *keys[] = {"ana", "berry", ""};
    for(int i = 0;i<3;i++)
    {
        char *p = my_strstr(text,keys[i]);
        if(!p)
        {
            printf("%s: 未找到\n",keys[i]);
            continue;
        }
        else
        printf("%s: 下标 %td\n",p,p-text);

    }

    // TODO：循环查找，判空后再算下标。
    (void)text;
    (void)keys;
    return 0;
}
char * my_strstr(const char*text,const char*keys)
{
    char *cp = (char*)text;
    while(*cp)
    {
        char*s1 = cp;
        char*s2 = (char*)keys;
        while(*s2==*s1&&*s2&&*s1)
        s2++,s1++;
        if(!*s2)
        return cp;
        cp++;
    }
    return NULL;
}
