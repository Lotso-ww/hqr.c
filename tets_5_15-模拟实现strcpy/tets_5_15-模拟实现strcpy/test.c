#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>

char* mystrcpy(char* arr1, const char* arr2)
{
	assert(arr1&&arr2);
	char* p = arr1;
	while ((*arr1++ = *arr2++))
	{
		;
	}
	return p;
}
int main()
{
	char arr1[20] = "xxxxxxxxxxxxxx";
	char arr2[] = "abcdef";
	char* ret = mystrcpy(arr1, arr2);
	printf("%s", ret);
	return 0;
}