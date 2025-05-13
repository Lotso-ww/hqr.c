#define _CRT_SECURE_NO_WARNINGS
/*----------------------------------
有一个数字矩阵，矩阵的每行从左到右是递增的，矩阵从上到下是递增的。
请编写程序在这样的矩阵中查找某个数字是否存在。
要求：时间复杂度小于O(N);
--------------------------------------*/
#include<stdio.h>

int found(int arr[][3],int x,int y,int k)
{
	int i = 0;
	int j = y - 1;
	while (i < x && j >= 0)
	{
		if (arr[i][j] < k)
		{
			i++;
		}
		else if (arr[i][j] > k)
		{
			j--;
		}
		else
		{
			return 1;
		}
	}
	return 0;
}
int main()
{
	int arr[][3] = { {1,2,3 }, {4,5,6},{7,8,9} };
	int x = 3;
	int y = 3;
	int k = 8;
    int ret=found(arr,3,3,8);
	if (ret == 1)
	{
		printf("找到了");
	}
	else
	{
		printf("找不到");
	}
	return 0;
}