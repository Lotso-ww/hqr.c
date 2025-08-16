#define _CRT_SECURE_NO_WARNINGS
////写一个二分查找的函数
//#include<stdio.h>
//#include<string.h>
//
//int bin_search(int arr[], int left, int right, int k)
//{
//	int mid = 0;
//	while (left <= right)
//	{
//		mid = (left + right) / 2;
//		if (arr[mid] < k)
//		{
//		   left=mid + 1;
//		}
//		else if (arr[mid] > k)
//		{
//			right=mid- 1;
//		}
//		else
//		{
//			return mid;
//		}
//	}
//	return -1;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]) - 1;
//	int ret = bin_search(arr, 0, len, 6);
//	if (ret == -1)
//	{
//		printf("没找到你要的数字");
//	}
//	else
//	{
//		printf("找到了，下标是%d", ret);
//	}
//	return 0;
//}



////实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定；
//#include<stdio.h>
//void print_m(int n)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 1;i <= n;i++)
//	{
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d*%d=%d ", j, i, i * j);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int n = 0;
//	printf("请输入你想打印的乘法表:");//例如9*9就输入9
//	scanf("%d", &n);
//	print_m(n);
//	return 0;
//}






////实现函数判断year是不是闰年
//#include<stdio.h>
//
//int is_leap_year(int year)
//{
//	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//		return 0;
//	else
//		return -1;
//
//}
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	 int ret=is_leap_year(year);
//	 if (ret == 0)
//	 {
//		 printf("是闰年");
//	 }
//	 else
//	 {
//		 printf("是平年");
//	 }
//	 return 0;
//}








////实现一个函数is_prime，判断一个数是不是素数；并利用上面实现的is_prime函数，打印100到200之间的素数。
//#include<stdio.h>
//#include<math.h>
//
//int is_prime(int i)
//{
//	int j = 0;
//	for (j = 2;j < sqrt(i);j++)
//	{
//		if (i % j == 0)
//		{
//			return 1;
//		}
//		else
//		{
//			return 0;
//		}
//	}
//}
//int main()
//{
//	int i = 0;
//	
//	for (i = 102;i <= 200;i += 2)
//	{
//		int ret = is_prime(i);
//		if (ret == 1)
//			printf("%d ", i);
//	}
//}







//
//创建一个整形数组，完成对数组的操作
//实现函数init() 初始化数组为全0
//实现print()  打印数组的每个元素
//实现reverse()  函数完成数组元素的逆置。
//要求：自己设计以上函数的参数，返回值。
#include<stdio.h>
void init(int arr[], int sz, int set)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		arr[i] = set;
	 }
}//
void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%d", arr[i]);
	}
	printf("\n");
}
void reverse(int arr[], int sz)
{
	int left = 0;
	int right = sz - 1;
	while (left < right)
	{
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		left++;
		right--;
	}
}
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	print(arr, sz);
	reverse(arr, sz);
	print(arr, sz);
	init(arr, sz,0);
	print(arr, sz);

	return 0;
}