#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------------------
描述
KiKi知道了什么是质数（只能被1和他自身整除的数），他现在想知道所有三位整数中，
有多少个质数。

输入描述：
无
输出描述：
一行，一个整数，表示所有三位整数中，有多少个质数。
-----------------------------------------------------------------------*/
#include <stdio.h>
#include<math.h>

int main() {
    int count = 0;
    for (int i = 100;i <= 999;i++)
    {
        int flag = 1;//假设是质数
        for (int j = 2;j <= sqrt(i);j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}