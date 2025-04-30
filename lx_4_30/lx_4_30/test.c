#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int a = 10;
//	int b = 20;
//	int* const pa = &a;//constÔÚ*ÓÒ±ß
//	//pa = &b;//err
//	*pa = 100;//ok
//	printf("%d", *pa);//100
//	return 0;
//}



int main()
{
	int a = 10;
	int b = 20;
	int const *pa = &a;//constÔÚ*×ó±ß
	pa = &b;//ok
	/**pa = 100;*///err
	printf("%d", *pa);//20
	return 0;
}