/*
PTA 期末机考模拟卷 01 · 2-2 提取数字并求和
函数题｜14 分

把字符串中所有数字字符按原顺序保留在原数组中，去掉其他字符。
返回保留的数字字符个数，并通过指针 sum 带回各位数字的和。

函数接口
int KeepDigits(char str[], int *sum);

要求：原地修改，不新建数组。保留前导零，结果必须是以 '\0' 结尾的字符串。
没有数字时，把 str 改成空字符串，个数与和都为 0。函数内部不打印。
输入：一行至多 100 个 ASCII 字符，可含空格、字母和标点。main 已去掉行末换行。
输出：main 在第一行打印处理后的字符串，第二行打印数字个数和各位数字的和。

输入样例 1
A0 b3!-02x6
输出样例 1
03026
5 11

输入样例 2
Hello!
输出样例 2（第一行为空行）

0 0

作答：只补全文件末尾的 KeepDigits。当前 return 0 是占位语句。
*/

#include <stdio.h>
#include <string.h>

int KeepDigits(char str[], int *sum);

int main(void)
{
    char str[103];
    int sum = -1;
    if (fgets(str, sizeof str, stdin) == NULL)
        return 1;
    str[strcspn(str, "\r\n")] = '\0';
    int count = KeepDigits(str, &sum);
    puts(str);
    printf("%d %d\n", count, sum);
    return 0;
}

int KeepDigits(char str[], int *sum)
{
    int j = 0;int count = 0;
    for(int i = 0;str[i] != '\0';i++)
    {
        if(str[i]>='0'&&str[i]<='9')
        {
            str[j] = str[i];
            j++;
            count += str[i]-'0';
        }
    }
    str[j] = '\0';
    *sum = count;
    return j;
}
