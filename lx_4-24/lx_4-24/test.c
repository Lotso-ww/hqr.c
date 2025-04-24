#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int sum = n;
//	int ext = n;
//	while (n>1)
//	{
//		int ext = n / 2;
//		n = ext+n%2;
//		sum=sum+ext;
//	}
//	printf("%d", sum);
//	return 0;
//


//
//void func(int line)
//{
//	for (int i = 0;i < line;i++)
//	{
//		for (int j = 0;j < line - 1-i;j++)
//		{
//			printf(" ");
//		}
//		for (int k = 0;k < i * 2 + 1;k++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//
//	for (int i = 0;i < line - 1;i++)
//	{
//		for (int j = 0;j < i + 1;j++)
//		{
//			printf(" ");
//		}
//		for (int k = 0;k <(line-1-i)*2-1;k++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	func(n);
//	return 0;
//}



//void fsx()
//{
//	for (int i = 0;i < 100000;i++)
//	{
//		int count = 0;
//		int temp = i;
//		while (temp != 0)
//		{
//			count++;
//			temp /= 10;
//		}
//
//		temp = i;
//		int sum = 0;
//		while (temp != 0)
//		{
//			sum+=pow(temp % 10, count);
//			temp /= 10;
//
//		}
//		if (sum == i)
//		{
//			printf("%d\n", i);
//		}
//	}
//}
//
//int main()
//{
//	fsx();
//	return 0;
//}





int func(int n, int a)
{
	int sum = 0;
	int tmp = 0;
	for (int i = 0;i < n;i++)
	{
		tmp = tmp * 10 + a;
		sum += tmp;
	}
	return sum;
}


int main()
{
	printf("%d\n", func(3, 2));
	return 0;
}