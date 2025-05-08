#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

void find_singledog(int*p, int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		int count = 0;
		int j = 0;
		for (j = 0;j < sz;j++)
		{
			if (*(p + i) == *(p + j))
			{
				count++;
			}
		}
		if (count == 1)
		{
			printf("%d ",*(p+i));
		}
	}
}
int main()
{
	int arr[] = { 1,2,3,4,5,1,2,3,4,6 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	find_singledog(arr, sz);
	return 0;
}