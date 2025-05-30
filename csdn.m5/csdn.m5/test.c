#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//声明外部符号的
extern int g_val;
extern int Add(int, int);

int main()
{
	int a = 10;
	int b = 20;
	int c = Add(a, b);
	printf("c = %d\n", c);
	printf("g_val = %d\n", g_val);

	return 0;
}
