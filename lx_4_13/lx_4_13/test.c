#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
////数1~100之间含9的个数
//int main()
//{
//	int cnt = 0;
//	int n = 0;
//	for (n = 1;n <= 100;n++)
//	{
//		if (n % 10 == 9)
//			cnt++;
//		else if (n / 10 == 9)
//			cnt++;
//	}
//	printf("%d\n", cnt);
//	return 0;
//}







////打印1000~2000年之间的闰年；
//int main()
//{
//	int year = 0;
//	for (year = 1000;year <= 2000;year++)
//	{
//		if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//			printf("%d ", year);
//	}
//	return 0;
//}
//



////乘法口诀表
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 1;i <= 9;i++)
//	{
//		
//		for (j = 1;j <= i;j++)
//		{
//			printf(" %d*%d=%d", j,i,i * j);
//		}
//		printf("\n");
//
//	}
//	return 0;
//}




////求两个数的最大公约数
//int main()
//{
//	int a = 40;
//	int b = 60;
//	int c = a % b;
//	while (c != 0)
//	{
//		a = b;
//		b = c;
//		c = a % b;
//	}
//	printf("%d\n",b);
//	return 0;
//}
//
//
//



////求十个数的最大值；
//int main()
//{
//	int arr[10] = { 1,21,3,4,5,6,7,8,9,10 };
//	int max = arr[0];
//	int i = 0;
//	for (i = 1;i < 10;i++)
//	{
//		if (max < arr[i])
//			max = arr[i];
//	}
//	printf("max=%d", max);
//	return 0;
//}





//分数求和
int main()
{
	double i = 0;
	int flag = 1;
	double sum = 0;
	for (i = 1;i <= 100;i++)
	{
		sum = sum + 1 / i * flag;
		flag = -flag;
	}
	printf("%lf\n", sum);
	return 0;
}