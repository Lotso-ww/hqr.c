#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

void print(int* pa, int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%d ", *(pa + i));
	}
}
int main()
{
	int arr[] = { 0,1,2,3,4,5,6,7,8 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	print(arr, sz);
	return 0;
}