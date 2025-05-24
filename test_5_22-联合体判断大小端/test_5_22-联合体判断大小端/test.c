#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//
//int check_sys()
//{
//	union 
//	{
//		int i;
//		char c;
//	}u;
//	u.i = 1;
//	return u.c;
//}
//int main()
//{
//	int ret = check_sys();
//	if (ret == 1)
//	{
//		printf("小端\n");
//	}
//	else
//	{
//		printf("大端\n");
//	}
//	return 0;
//}




//struct gift_list
//{
//	int number;//库存量
//	double price; //定价
//	int type;//商品类型
//	union {
//		struct
//		{
//			char title[25];//书名
//			char author[20];//作者
//			int pages;//⻚数
//		}book;//图书
//		struct
//		{
//			char design[50];//设计
//		}cup;//杯子
//		struct
//		{
//			char design[50];//设计
//			int colors;//颜色
//			int sizes;//尺寸
//		}shirt;
//	}gift;
//	//这里都可以使用不完全声明，都只用使用一次
//};、








#include<stdio.h>

enum Day//星期
{
	Mon,
	Tues=2,
	Wed,
	Thur,
	Fri=8,
	Sat,
	Sun
};
int main()
{
	printf("%d\n", Mon);
	printf("%d\n", Tues);
	printf("%d\n", Wed);
	printf("%d\n", Thur);
	printf("%d\n", Fri);
	printf("%d\n", Sat);
	printf("%d\n", Sun);

	return 0;
}