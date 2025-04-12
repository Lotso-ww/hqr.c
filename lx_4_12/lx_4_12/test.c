#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//判断100~200之间的素数
//int main()
//{
//	int i = 0;
//	for (i = 100;i <= 200;i++)
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 2;j <= i - 1;j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d\n", i);
//	}
//	return 0;
//}


////优化方案

int main()
{
	int i = 0;
	for (i = 101;i <= 200;i+=2)
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j <=sqrt(i);j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
			printf("%d\n", i);
	}
	return 0;
}
