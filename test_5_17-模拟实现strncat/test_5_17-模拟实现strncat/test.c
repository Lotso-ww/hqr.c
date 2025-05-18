#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>

char* mystrncat(char* arr1, const char*arr2 , size_t num)
{
	assert(arr1 && arr2);
	char* p = arr1;
	while (*arr1)
	{
		arr1++;
	}//找到目标字符串中的\0，明确从那里开始追加。
	int i = 0;
	for (i = 0;arr2[i] && i < num;i++)
	{
		arr1[i] = arr2[i];
	}
	if (num < 0)
	{
		arr1[i] = 0;
	}
	return p;
}
int main()
{
	char arr1[20] = "hello";
	char arr2[] = "world";
	char* ret = mystrncat(arr1, arr2,3);
	printf("%s", ret);
	return 0;
}