#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 1)
//	   printf("%d 是奇数\n", num);
//	else
//		printf("%d 是偶数\n", num);
//	return 0;
//}




//要求输入一个整数，判断是0，正数还是负数

//#include<stdio.h>
//
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num == 0)
//	{
//		printf("输入的数字是0\n");
//	}
//	else if (num > 0) //这里的if相当于嵌套在else语句中，形成了嵌套结构；
//	{
//		printf("输入的数字是正数\n");
//	
//	}
//	else
//	{
//		printf("输入的数字是负数\n");
//	}
//		
//	return 0;
//}
//


//输入一个整数，如果是正数，再判断是奇数还是偶数，并输出；如果不是正数则输出:非正数
//#include<stdio.h>
//
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num > 0)
//	{
//		if(num%2==0)
//			printf("偶数\n");
//		else
//			printf("奇数\n");
//
//	}
//	else 
//	{
//		printf("非正数\n");
//
//	}
//	return 0;
//}


#include<stdio.h>

int main()
{
	int a = 0;
	int b = 2;
	if (a == 1)
		if (b == 2)
			printf("hehe\n");
		else
			printf("haha\n");

}