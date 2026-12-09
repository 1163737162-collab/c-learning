/*
第 8 题　原地去掉字节块的前缀（讲义第 1～4 页）

题目
1. 实现 remove_prefix。检查 data、length 是否非空，且 skip <= *length。
2. 参数合法时在同一个数组里用 memmove 把剩余字节移到开头，
   更新 *length 并返回 1。参数非法时返回 0，保留原来的数据和长度。
3. 本题调用者给出的 *length 是实际存放的字节数，包含中间可能出现的 0。
4. 先去掉 2 字节，再对结果尝试去掉 4 字节。每次都按当前长度打印。

示例输入（写在代码里）
10 00 32 33 F0

预期输出
成功：32 33 F0（长度 3）
失败：32 33 F0（长度仍为 3）

额外挑战（可选）
再试去掉 0 字节和去掉全部字节。两种都是合法操作。
*/

#include <stdio.h>
#include <string.h>

int remove_prefix(unsigned char *data, size_t *length, size_t skip);

int main(void)
{
    unsigned char data[] = {0x10, 0x00, 0x32, 0x33, 0xF0};
    size_t length = sizeof(data);

    // TODO：分别测试成功和失败，观察数据和 length。
    if(remove_prefix(data,&length,2))
    {
        printf("成功:");
        for(int i = 0;i<length;i++)
        printf("%02X ",data[i]);
        printf("（长度 %zu）\n",length);
    }
    else
    {
        printf("失败:");
        for(int i = 0;i<length;i++)
        printf("%02X ",data[i]);
        printf("（长度仍为 %zu）\n",length);
    }
    return 0;
}

int remove_prefix(unsigned char *data, size_t *length, size_t skip)
{
    // TODO：检查参数，计算剩余字节数，移动后更新长度。
    if(data==NULL||length==NULL||skip>*length)
    return 0;
    memmove(data,data+skip,*length-skip);
    *length=*length-skip;
    return 1;
}
