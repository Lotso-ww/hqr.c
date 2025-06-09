#define _CRT_SECURE_NO_WARNINGS
/*----------------------------------------------------------------------
描述
有一个有序数字序列，从小到大排序，将一个新输入的数插入到序列中，保证插入新数后，
序列仍然是升序。

输入描述：
第一行输入一个整数N(0≤N≤50)。
第二行输入N个升序排列的整数，输入用空格分隔的N个整数。
第三行输入想要进行插入的一个整数。

输出描述：
输出为一行，N+1个有序排列的整数。

示例1
输入：
5
1 6 9 22 30
8
输出：
1 6 8 9 22 30
-------------------------------------------------------------------------*/
//#include <stdio.h>
//#include<stdlib.h>
//
//int cmp_int(const void* p1, const void* p2)
//{
//    return(*(int*)p1 - *(int*)p2);
//}
//
//int main() {
//    int n = 0;
//    int arrn[50] = { 0 };
//    int sert = 0;
//    scanf("%d", &n);
//    for (int i = 0;i < n;i++)
//    {
//        scanf("%d ", &arrn[i]);
//    }
//    scanf("%d", &sert);
//    arrn[n] = sert;
//    qsort(arrn, n + 1, 4, cmp_int);
//    for (int j = 0;j <= n;j++)
//    {
//        printf("%d ", arrn[j]);
//    }
//    return 0;
//}




//优化后
#include <stdio.h>

int main() {
    int n = 0;
    int arrn[50] = { 0 };
    int sert = 0;
    scanf("%d", &n);
    for (int i = 0;i < n;i++)
    {
        scanf("%d ", &arrn[i]);
    }
    scanf("%d", &sert);
    int j = 0;
    for (j = n - 1;j >= 0;j--)
    {
        if (arrn[j] > sert)
        {
            arrn[j + 1] = arrn[j];
        }
        else {
            arrn[j + 1] = sert;
            break;
        }
    }
    if (j < 0)
    {
        arrn[0] = sert;
    }
    for (int i = 0;i <= n;i++)
    {
        printf("%d ", arrn[i]);
    }
    return 0;
}