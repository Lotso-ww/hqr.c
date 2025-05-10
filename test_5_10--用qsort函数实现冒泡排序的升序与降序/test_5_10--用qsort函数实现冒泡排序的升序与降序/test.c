#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<stdlib.h>
//ÉýÐò
int cmp_int1(void* p1, void* p2)
{
	return (*(int*)p1) - (*(int*)p2);
}
//½µÐò
int cmp_int2(void* p1, void* p2)
{
	return (*(int*)p2) - (*(int*)p1);
}
void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
int main()
{
	int arr[] = { 0,1,3,5,2,4,6,8,7,9 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("ÅÅÐòÇ°£º");
	print(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_int1);
	printf("ÉýÐòÅÅÐòºó£º");
	print(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_int2);
	printf("½µÐòÅÅÐòºó£º");
	print(arr, sz);
}