#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//判断100~200之间的素数
//int main()
//{
//	int i = 0;
//	//产生100~200之间的数字
//	for (i = 100;i <= 200;i++)
//	{
//		int j = 0;
//		int flag = 1;//假设这一次的i是素数
//		//判断i是不是素数
//		//是就打印
//		//找出2~i之间的数字依次去实除i；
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
	for (i = 101;i <= 200;i+=2)//少了一半的数据
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j <=sqrt(i);j++)//i=a+b；那么a和b一定小于根号i；sqrt(i)表示i开根号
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
