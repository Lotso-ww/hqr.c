#define _CRT_SECURE_NO_WARNINGS
/*---------------------------------------------------------------------------
描述
确定不同整型数据类型在内存中占多大（字节），输出不同整型数据类型在内存中占多大（字节）。

输入描述：
无

输出描述：
不同整型数据类型在内存中占多大（字节），具体格式详见输出样例，
输出样例中的?为不同整型数据类型在内存中占的字节数。输出样例如下：
The size of short is ? bytes.
The size of int is ? bytes.
The size of long is ? bytes.
The size of long long is ? bytes.
-------------------------------------------------------------------------------*/
#include <stdio.h>

int main() {
	printf("The size of short is %zu bytes.\n", sizeof(short));
	printf("The size of int is %zu bytes.\n", sizeof(int));
	printf("The size of long is %zu bytes.\n", sizeof(long));
	printf("The size of long long is %zu bytes.\n", sizeof(long long));
	return 0;

}