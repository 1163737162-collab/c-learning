/*
7-10 指针做为函数参数（交换变量）

PTA 原题：https://pintia.cn/problem-sets/2125421768680599552/exam/problems/type/7?problemSetProblemId=2125421768701571081
作者：于延    单位：哈尔滨师范大学

题目给定代码（属于题干）：
#include<stdio.h>
void swap(int *pa,int *pb){    //交换*pa和*pb
    //请在此补充代码
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("%d %d",a,b);
    return 0;
}

题目要求：
补充以上代码实现交换变量的值。

输入格式：
两个整数。

输出格式：
交换位置后的两个整数。

输入样例：
18 -299

输出样例：
-299 18

2026-11-26 已核对 PTA 原题。
*/

// TODO：在这里自行完成完整程序。
#include<stdio.h>
void swap(int *pa,int *pb){    //交换*pa和*pb
    //请在此补充代码
    int temp = *pb;
    *pb = *pa;
    *pa =temp;
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("%d %d",a,b);
    return 0;
}