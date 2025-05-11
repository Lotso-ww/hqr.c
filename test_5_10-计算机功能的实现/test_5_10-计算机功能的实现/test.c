//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//
//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//
//
//void menu()
//{
//	printf("****************************\n");
//	printf("**1.Add              2.Sub**\n");
//	printf("**3.Mul              3.Div**\n");
//	printf("*********  0.exit  *********\n");
//	printf("****************************\n");
//}
//
//int main()
//{
//	int x = 0;
//	int y = 0;
//	int input = 0;
//	int ret = 0;
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			printf("即将执行加法运算，请输入操作数：");
//			scanf("%d %d", &x, &y);
//			ret = Add(x, y);
//			printf("%d\n", ret);
//			break;
//		case 2:
//			printf("即将执行减法运算，请输入操作数：");
//			scanf("%d %d", &x, &y);
//			ret = Sub(x, y);
//			printf("%d\n", ret);
//			break;
//		case 3:
//			printf("即将执行乘法运算，请输入操作数：");
//			scanf("%d %d", &x, &y);
//			ret = Mul(x, y);
//			printf("%d\n", ret);
//			break;
//		case 4:
//			printf("即将执行除法运算，请输入操作数：");
//			scanf("%d %d", &x, &y);
//			ret = Div(x, y);
//			printf("%d\n", ret);
//			break;
//		case 0:
//			printf("已退出计算机程序\n");
//			break;
//		default:
//			printf("选择错误\n");
//			break;
//		}
//	} while (input);
//  return 0;
//}

#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}


void menu()
{
	printf("****************************\n");
	printf("**1.Add              2.Sub**\n");
	printf("**3.Mul              3.Div**\n");
	printf("*********  0.exit  *********\n");
	printf("****************************\n");
}

int main()
{
	int x = 0;
	int y = 0;
	int input = 0;
	int ret = 0;
	int (*pf[5])(int x, int y) = {NULL,Add,Sub,Mul,Div};
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		if (input >= 1 && input <= 4)
		{
			printf("请输入操作数:");
			scanf("%d %d", &x, &y);
			ret = pf[input](x, y);
			printf("%d\n", ret);
		}
		else if (input == 0)
		{
			printf("已退出计算机程序\n");
		}
		else
		{
			printf("选择错误\n");
		}
	} while (input);
	return 0;
}