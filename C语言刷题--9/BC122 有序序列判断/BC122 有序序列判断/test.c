#define _CRT_SECURE_NO_WARNINGS
/*----------------------------------------------------------
数据范围： 3≤n≤50  序列中的值都满足 1≤val≤100

输入描述：
第一行输入一个整数N(3≤N≤50)。
第二行输入N个整数，用空格分隔N个整数。

输出描述：
输出为一行，如果序列有序输出sorted，否则输出unsorted。

示例1
输入：
5
1 6 9 22 30
输出：
sorted

示例2
输入：
5
3 4 7 2 10
输出：
unsorted

示例3
输入：
5
1 1 1 1 1
输出：
sorted
-------------------------------------------------------------*/
#include <stdio.h>

int main() {
    int n = 0;
    int a[50] = { 0 };
    int flag1 = 1;//假设它不是升序的
    int flag2 = 1;//假设它不是降序的
    scanf("%d", &n);
    for (int i = 0;i < n;i++)
    {
        scanf("%d ", &a[i]);
    }
    for (int j = 0;j < n;j++)
    {
        if (j > 0)
        {
            if (a[j] > a[j - 1])//只要有一个符合，就是升序的
            {
                flag1 = 0;
            }
            else if (a[j] < a[j - 1])//只要有一个符合，就是降序的
            {
                flag2 = 0;
            }
        }

    }
    if (flag1 == 0 && flag2 == 0)//两个都符合就是无序的
        printf("unsorted");
    else
        printf("sorted");
    return 0;
}
