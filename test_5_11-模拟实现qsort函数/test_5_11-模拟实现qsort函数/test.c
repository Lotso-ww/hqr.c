#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int int_cmp(const void* p1, const void* p2)
{
	return (*(int*)p1 - *(int*)p2);
}
void swap(char* p1, char* p2, int width)
{
	int i = 0;
	for (i = 0;i < width;i++)//虽然不知道每个元素的大小具体是多少，但是可以一个一个字节的交换，小于width就行
	{
		char temp = *(p1 + i);
		*(p1 + i) = *(p2 + i);
		*(p2 + i) = temp;
	}
}
void bubble_sort(void* base, int sz, int width, int(*cmp)(void*, void*))
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		int j = 0;
		for (j = 0;j < sz - 1 - i;j++)
		{
			//虽然不知道具体元素类型，但是强制转换为char*类型是因为是它的大小是1，再+j*size就可以找到第j个元素了
			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width)>0)
			{
				swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
			}
		}
	}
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
	int arr[] = { 0,1,2,3,4,6,8,7,5,9};
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, sz, sizeof(arr[0]), int_cmp);
	print(arr, sz);
}