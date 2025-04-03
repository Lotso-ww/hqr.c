#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//前置++，先+1,后使用
//后置++，先使用，后+1
//前置—-，后置-— 同理
int main()
{
	int a, b, c;
	a = 5;
	c = ++a;//a=6 c=6
	b = ++c;//c=7 b=7
	c++, ++a, a++;//c=8 a=8
	b += a++ + c;//b=(b+ a++ +c)=23  c=8  a=9
	printf("a = %d b = %d c = %d\n:", a, b, c);
	return 0;
}
