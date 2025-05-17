#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<assert.h>

int my_strcmp(const char* arr1, const char* arr2)
{
	assert(arr1 && arr2);
	while (*arr1 == *arr2)
	{
		if (*arr1 == '\0')
		{
			return 0;
		}
		arr1++;
		arr2++;
	}
	if (*arr1 > *arr2)
	{
		return 1;
	}
	else
		return -1;
}

int main()
{
	char arr1[] = "abcdef";
	char arr2[] = "abcdefg";
	int p=my_strcmp(arr1, arr2);
	if (p > 0)
	{
		printf("arr1>arr2");
	}
	else if (p < 0)
	{
		printf("arr1<arr2");
	}
	else
	{
		printf("arr1==arr2");
	}
	return 0;
}