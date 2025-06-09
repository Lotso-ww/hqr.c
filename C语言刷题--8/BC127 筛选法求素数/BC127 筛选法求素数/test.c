#define _CRT_SECURE_NO_WARNINGS
/*-------------------------------------------------------------------------
描述
用筛选法求n以内的素数。筛选法求解过程为：将2~n之间的正整数放在数组内存储，
将数组中2之后的所有能被2整除的数清0，再将3之后的所有能被3整除的数清0 ，以此类推，直到n为止。
数组中不为0 的数即为素数。

输入描述：
多组输入，每行输入一个正整数（不大于100）。

输出描述：
针对每行输入的整数n，输出两行，第一行，输出n之内（包括n）的素数，用空格分隔，

第二行，输出数组中2之后被清0 的个数。每行输出后换行。

示例1
输入：
20
输出：
2 3 5 7 11 13 17 19
11
--------------------------------------------------------------------------------*/
//筛选法
#include <stdio.h>

int main() {
    int n = 0;
    while (scanf("%d", &n) != EOF) {
        int arr[101] = { 0 };
        int count = 0;
        for (int i = 2;i <= n;i++)
        {
            arr[i] = i;
        }
        for (int i = 2;i <= n;i++)
        {
            for (int k = i+1;k <= n;k++)
            {
                if (arr[k]%i == 0)
                {
                    arr[k] = 0;
                }
            }
        }
        for (int j = 2;j <= n;j++)
        {
            if (arr[j] != 0)
                printf("%d ", arr[j]);
            else
                count++;
        }
        printf("\n");
        printf("%d", count);

    }
    return 0;
}


//试除法
//#include <stdio.h>
//
//int main() {
//    int n = 0;
//    while (scanf("%d", &n) != EOF) {
//        int arr[101] = { 0 };
//        int count = 0;
//        for (int i = 2;i <= n;i++)
//        {
//            arr[i] = i;
//        }
//        for (int i = 2;i <= n;i++)
//        {
//            for (int j = 2;j < i;j++)
//            {
//                if (i % j == 0)
//                {
//                    arr[i] = 0;
//                }
//            }
//        }
//        for (int j = 2;j <= n;j++)
//        {
//            if (arr[j] != 0)
//                printf("%d ", arr[j]);
//            else
//                count++;
//        }
//        printf("\n");
//        printf("%d", count);
//
//    }
//    return 0;
//}