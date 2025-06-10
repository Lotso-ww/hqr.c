#define _CRT_SECURE_NO_WARNINGS
/*-----------------------------------------------------------
输入包含三行，
第一行包含两个正整数n, m，用空格分隔。
n表示第二行第一个升序序列中数字的个数，
m表示第三行第二个升序序列中数字的个数。

第二行包含n个整数，用空格分隔。

第三行包含m个整数，用空格分隔。

输出描述：
输出为一行，输出长度为n+m的升序序列，
即长度为n的升序序列和长度为m的升序序列中的元素重新进行升序序列排列合并。

示例1
输入：
5 6
1 3 7 9 22
2 8 10 17 33 44
输出：
1 2 3 7 8 9 10 17 22 33 44

---------------------------------------------------------------*/
#include <stdio.h>
#include<string.h>

int main() {
    int n = 0;
    int m = 0;
    scanf("%d%d", &n, &m);
    int arr1[1000] = { 0 };
    int arr2[1000] = { 0 };
    int arr3[2000] = { 0 };
    int i = 0;
    int j = 0;

    for (i = 0;i < n;i++)
    {
        scanf("%d", &arr1[i]);
    }

    for (j = 0;j < m;j++)
    {
        scanf("%d", &arr2[j]);
    }
    i = 0;
    j = 0;
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            printf("%d ", arr1[i]);
            i++;
        }
        else {
            printf("%d ", arr2[j]);
            j++;
        }
    }
    while (i < n)
    {
        printf("%d ", arr1[i]);
        i++;
    }
    while (j < m)
    {
        printf("%d ", arr2[j]);
        j++;
    }
    return 0;
}