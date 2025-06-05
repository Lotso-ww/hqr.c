#define _CRT_SECURE_NO_WARNINGS
/*---------------------------------
描述
给定秒数 seconds ，把秒转化成小时、分钟和秒。

数据范围：0<seconds<100000000

输入描述：
一行，包括一个整数，即给定的秒数。
输出描述：
一行，包含三个整数，
依次为输入整数对应的小时数、分钟数和秒数
（可能为零），中间用一个空格隔开。

示例1
输入：
3661
输出：
1 1 1
-----------------------------------*/
#include <stdio.h>

int main()
{
    int seconds = 0;
    scanf("%d", &seconds);
    int h = seconds / 3600;
    int temp = seconds % 3600;
    int m = temp / 60;
    int s = temp % 60;
    printf("%d %d %d", h, m, s);
    return 0;
}