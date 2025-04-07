#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int num = 0;//初始化
//	//输入
//	scanf("%d", &num);
//	if (num % 2 == 1)
//		printf("%d是奇数", num);
//	else
//		printf("%d是偶数", num);
//	return 0;
//}


//使用条件表达式来比较两个数的大
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int max = 0;
//	scanf("%d%d", &a, &b);
//	max= (a > b ? a : b);
//	/*if (a > b)
//		printf("%d\n", a);
//	else
//		printf("%d\n", b);*/
//	printf("max=%d\n", max);
//	return 0;
//}


//闰年的判断
//1.能被4整除不能被100整除 2.能被400整除
int main()
{
	int year = 0;
	scanf("%d", &year);

	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
	{
		printf("闰年\n");
	}
	else
	{
		printf("平年\n");
	}
	return 0;
}
