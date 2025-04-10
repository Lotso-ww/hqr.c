#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>



////输入3个数，按从大到小排序
//int main()
//{
//	int a, b, c = 0;
//	printf("请输入数字:\n");
//	scanf("%d %d %d", &a, &b, &c);
//	if (a < b)
//	{
//		int temp= a;
//		a=b;
//		b = temp;
//	}
//	if (a < c)
//	{
//		int temp = a;
//		a = c;
//		c = temp;
//	}
//	if (b < c)
//	{
//		int temp = b;
//		b = c;
//		c = temp;
//	}
//	printf("三个数从大到小的顺序是:%d %d %d",a,b,c);
//	return 0;
//}
//
//


////判断闰年
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//	{
//		printf("是闰年\n");
//	}
//	else
//	{
//		printf("是平年\n");
//	}
//	return 0;
//}




////判断两个数的大小的两种实现形式
//1.if else 语句
//int main()
//{
//	int a, b = 0;
//	printf("请输入两个数字:");
//	scanf("%d %d", &a, &b);
//	if (a > b)
//	{
//		printf("max=%d\n", a);
//		
//	}
//	else
//	{
//		printf("max=%d\n", b);
//	}
//	return 0;
//}

//2.条件判断操作符
int main()
{
	int a, b = 0;
	printf("请输入两个数字:");
	scanf("%d %d", &a, &b);
	int max = a > b ? a : b;
	printf("max=%d\n", max);
	return 0;
}