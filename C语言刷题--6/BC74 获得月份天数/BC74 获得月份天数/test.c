#define _CRT_SECURE_NO_WARNINGS
/*---------------------------------------------------------------------
描述
KiKi想获得某年某月有多少天，请帮他编程实现。输入年份和月份，计算这一年这个月有多少天。

输入描述：
多组输入，一行有两个整数，分别表示年份和月份，用空格分隔。

输出描述：
针对每组输入，输出为一行，一个整数，表示这一年这个月有多少天。

示例1
输入：
2008 2
输出：
29
------------------------------------------------------------------------*/
#include <stdio.h>

int year(int y)
{
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
    {
        return 1;
    }
    return 0;
}
void get_day(int y, int m)
{
    int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    int day = arr[m];
    if (year(y) == 1 && m == 2)
    {
        day += 1;
    }
    printf("%d\n", day);
}

int main() {
    int year = 0;
    int month = 0;
    while (scanf("%d%d", &year, &month) != EOF)
    {
        get_day(year, month);
    }
}