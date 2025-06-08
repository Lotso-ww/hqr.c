#define _CRT_SECURE_NO_WARNINGS
/*-----------------------------------------------------------------------
描述
KiKi学习了循环，BoBo老师给他出了一系列打印图案的练习，
该任务是打印用“*”组成的“空心”正方形图案。

输入描述：
多组输入，一个整数（3~20），表示输出的行数，也表示组成正方形边的“*”的数量。

输出描述：
针对每行输入，输出用“*”组成的“空心”正方形，每个“*”后面有一个空格。

示例1
输入：
4
输出：
* * * *
*     *
*     *
* * * *

示例2
输入：
5
输出：
* * * * *
*       *
*       *
*       *
* * * * *
----------------------------------------------------------------------------*/
//方法一：
#include <stdio.h>

int main() {
    int n = 0;
    while (scanf("%d", &n) != EOF) {
        for (int i = 0;i < n;i++)
        {
            for (int j = 0;j < n;j++)
            {
                if (i == 0 || i == n - 1)
                {
                    printf("* ");
                }
                else if (j == 0 || j == n - 1)
                {
                    printf("* ");
                }
                else {
                    printf("  ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}

//方法二：
#include <stdio.h>

int main() {
    int n = 0;
    while (scanf("%d", &n) != EOF) {
        for (int i = 0;i < n;i++)
        {
            for (int j = 0;j < n;j++)
            {
                if (i == 0 || i == n - 1 || j == 0 || j == n - 1)
                {
                    printf("* ");
                }
                // else if(j==0||j==n-1)
                // {
                //     printf("* ");
                // }
                else {
                    printf("  ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}