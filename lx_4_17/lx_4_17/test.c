#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
////
//int main()
//{
//	int arrA[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arrB[10] = { 2,3,4,5,6,7,8,9,10,11};
//	int i = 0;
//	int temp = 0;
//	for (i = 0;i < 10;i++)
//	{
//		int temp = arrA[i];
//		arrA[i] = arrB[i];
//		arrB[i] = temp;
//	}
//	for (i = 0;i < 10;i++)
//	{
//		printf("%d ", arrA[i]);
//	}
//	printf("\n");
//	for (i = 0;i < 10;i++)
//	{
//		printf("%d ", arrB[i]);
//	}
//	return 0;
//}




//
//
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	int sum = 0;
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//		sum += arr[i];
//	}
//		float average = sum / 10.0;
//		printf("平均值是%f", average);
//	return 0;
//}





#include <stdio.h>

int main()
{
    int n = 0;
        int m = 0;
        int i = 0;
            int j=0;
            scanf("%d%d", &n, &m);
    int arr1[1000] = { 0 };
    int arr2[1000] = { 0 };
    for (i = 0;i < n;i++)
    {
        scanf("%d", &arr1[i]);
    }

    for (j = 0;j < m;j++)
    {
        scanf("%d", &arr2[j]);
    }
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            printf("%d ", arr1[i]);
            i++;
        }
        else
        {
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