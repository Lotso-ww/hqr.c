#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void yanghui(int arr[4][4], int n)
{
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j <= i;j++)
		{
			if (j == 0 || i == j)
			{
				arr[i][j] = 1;
			}
			else
			{
				arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
			}
		}
	}
}
int main()
{
	int arr[4][4];
	yanghui(arr, 4);
	for (int i = 0;i < 4;i++)
	{
		for (int j = 0;j <= i;j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	printf("¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­¡­");
	return 0;
}