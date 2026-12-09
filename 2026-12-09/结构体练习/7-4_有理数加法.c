/*
 * 7-4 有理数加法
 * 输入两个分数 a/b c/d，输出最简分数。分母为 1 时只输出分子。
 * 样例输入  1/3 1/6
 * 样例输出  1/2
 */
#include <stdio.h>

struct Fraction
{
    int x;
    int y;
};

int gcd(int a, int b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(void)
{
    struct Fraction a, b, c;
    scanf("%d/%d %d/%d", &a.x, &a.y, &b.x, &b.y);
    if (a.y == 0 || b.y == 0)
    {
        printf("分母不能为零\n");
        return 0;
    }

    c.x = a.x * b.y + a.y * b.x;
    c.y = a.y * b.y;

    if (c.y < 0)
    {
        c.x = -c.x;
        c.y = -c.y;
    }

    int g = gcd(c.x, c.y);
    c.x /= g;
    c.y /= g;

    if (c.y == 1)
        printf("%d\n", c.x);
    else
        printf("%d/%d\n", c.x, c.y);
    return 0;
}
