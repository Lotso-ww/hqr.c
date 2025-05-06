#define _CRT_SECURE_NO_WARNINGS
//冒泡排序的核心思想是:两两相邻的元素进行比较
#include<stdio.h>
#include<string.h>

//void bubble_sort(int arr[], int sz)
//{
//	int i = 0;
//	//趟数=元素个数-1=sz-1;
//	for (i = 0;i < sz - 1;i++)
//	{
//		int j = 0;
//		//每一趟要比较的次数=元素个数-当前趟数-1=sz-i-1;
//		for (j = 0;j < sz - i - 1;j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//			
//		}
//	}
//}
//void print_arr(int arr[], int sz)
//{
//	for (int i = 0;i < sz;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[10] = { 0 };//如果是arr[]，后面就无法自己输入数字，要注意
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	printf("请输入待排序的数字: ");
//	for (int n = 0;n < sz;n++)
//	{
//		scanf("%d", arr + n);
//	}
//	bubble_sort(arr, sz);
//	printf("排序完成后的数字是: ");
//	print_arr(arr, sz);
//	return 0;
//}


//优化后
void bubble_sort(int arr[], int sz)
{
	int i = 0;
	//趟数=元素个数-1=sz-1;
	for (i = 0;i < sz - 1;i++)
	{
		int j = 0;
		int flag = 0;//假设这趟是有序的
		//每一趟要比较的次数=元素个数-当前趟数-1=sz-i-1;
		for (j = 0;j < sz - i - 1;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				flag = 0;//只要这趟有一次发生交换的，则无序
			}
		}
		if (flag == 1);//这一趟一次交换都没发生就说明已经有序了，不用继续排序了
		break;
	}
}
void print_arr(int arr[], int sz)
{
	for (int i = 0;i < sz;i++)
	{
		printf("%d ", arr[i]);
	}
}
int main()
{
	int arr[10] = { 0 };//如果是arr[]，后面就无法自己输入数字，要注意
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("请输入待排序的数字: ");
	for (int n = 0;n < sz;n++)
	{
		scanf("%d", arr + n);
	}
	bubble_sort(arr, sz);
	printf("排序完成后的数字是: ");
	print_arr(arr, sz);
	return 0;
}