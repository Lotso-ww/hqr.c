#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////一.输入1~7的数字打印对应的星期几
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//		printf("星期一\n");
//		break;
//	case 2:
//		printf("星期二\n");
//		break;
//	case 3:
//		printf("星期三\n");
//		break;
//	case 4:
//		printf("星期四\n");
//		break;
//	case 5:
//		printf("星期五\n");
//		break;
//	case 6:
//		printf("星期六\n");
//		break;
//	case 7:
//		printf("星期天\n");
//		break;
//	}
//	return 0;
//}

////二.输入1~5，输出工作日；输入6~7，输出休息日，超出数字范围，输出输入错误
//int main()
//{
//	int day = 0;
//		scanf("%d", &day);
//		switch (day)
//		{
//		case 1:
//		case 2:
//		case 3:
//		case 4:
//		case 5:
//			printf("工作日\n");
//			break;
//		case 6:
//		case 7:
//			printf("休息日\n");
//			break;
//		default:
//			printf("输入错误\n");
//		}
//		return 0;
//}




////三.输入一个正整数，逆序打印这个数的每一位
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	while (n)
//	{
//		printf("%d ", n % 10);
//		n=n / 10;
//
//	}
//	return 0;
//}






////四.计算1~100之间3的倍数的数字之和
//int main()
//{
//	int i = 0;
//	int sum = 0;
//	for (i = 1;i <= 100;i++)
//	{
//		if (i % 3 == 0)
//			sum = sum + i;
//	}
//	printf("sum=%d", sum);
//	return 0;
//}






////五。输入一个正整数，计算这个整数是几位数
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int cnt = 0;
//	do
//	{
//		cnt++;
//		n = n / 10;
//	} while (n);
//	printf("是%d位数\n", cnt);
//	return 0;
//}
