#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------------
描述
任意输入一个正整数N，统计1~N之间奇数的个数和偶数的个数，并输出。

输入描述：
一行，一个正整数N。（1≤N≤100,000）
输出描述：
一行，1~N之间奇数的个数和偶数的个数，用空格分开。

示例1
输入：
5
输出：
3 2
----------------------------------------------------------------*/
#include <stdio.h>

int main() {
    int n = 0;
    while (scanf("%d", &n) != EOF) {
        int odd_count = 0;
        int xdd_count = 0;
        for (int i = 1;i <= n;i++)
        {
            if (i % 2 == 0)
            {
                xdd_count++;
            }
            else {
                odd_count++;
            }
        }
        printf("%d %d", odd_count, xdd_count);
    }
    return 0;
}