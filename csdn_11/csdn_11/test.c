#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int Fact(int n)
//{
//	if (n == 0)
//		return 1;
//	else
//		return n * Fact(n - 1);
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fact(n);
//	printf("%d", ret);
//	return 0;
//}


int main()
{
	int n = 0;
	int ret = 1;
	scanf("%d", &n);
	for (int i = 1;i <= n;i++)
	{
		ret = ret * i;
	}
	printf("%d", ret);
	return 0;
}





//void Print(int n)
//{
//	if (n > 9)
//	{
//		Print(n / 10);
//	}
//	printf("%d ", n % 10);
//}
//int main()
//{
//	int m = 0;
//	scanf("%d", &m);
//	Print(m);
//	return 0;
//}






//
//int func(int n, int k)
//{
//	if (k == 1)
//	{
//		return n;
//	}
//	else
//	{
//		return n * func(n, k - 1);
//	}
//}
//
//
//int main()
//{
//	int n = 0;
//	int k = 0;
//	scanf("%d %d", &n, &k);
//	int ret = func(n, k);
//	printf("%d", ret);
//	return 0;
//}




//int Digitsum(int n)
//{
//	if (n <10)
//	{
//		return n;
//	}
//	else 
//	{
//		return n % 10 + Digitsum(n / 10);
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Digitsum(n);
//	printf("%d", ret);
//	return 0;
//}