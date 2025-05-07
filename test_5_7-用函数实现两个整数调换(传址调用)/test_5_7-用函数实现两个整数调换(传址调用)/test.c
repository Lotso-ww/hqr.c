#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void reverse_a_b(int *pa, int *pb)
{
	int temp = *pa;
	*pa = *pb;
	*pb = temp;
}
int main()
{
	int a = 10;
	int b = 20;
	printf("交换前:a=%d b=%d\n", a, b);
	reverse_a_b(&a, &b);
	printf("交换后:a=%d b=%d", a, b);
	return 0;
}