#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////一.⼀道变态的⾯试题：
////不能创建临时变量（第三个变量），实现两个整数的交换。
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("交换前 a=%d b=%d\n", a, b);
//	a = a ^ b;
//	b = b ^ a;
//	a = a ^ b;
//	printf("交换后 a=%d b=%d\n", a, b);
//	return 0;
//}




////二.编写代码实现：求⼀个整数存储在内存中的⼆进制中1的个数。
//
//int count_bits1_of_n(int n)
//{
//	/*int count = 0;
//	for (int i = 0;i < 32;i++)
//	{
//		if(((n >> i) & 1)==1)
//		count++;
//	}
//	return count;*/
//	     //优化方案
//	int count = 0;
//	while (n)
//	{
//		n = n & (n - 1);
//		count++;
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = count_bits1_of_n(n);
//	printf("%d", ret);
//	return 0;
//}




//三.⼆进制位置0或者置1
//编写代码将13⼆进制序列的第5位修改为1，然后再改回0；
int main()
{
	int a = 13;
	a = a | (1 << 4);
	printf("a=%d\n", a);
	a &= ~(1 << 4);
	printf("a=%d\n", a);
	return 0;
}