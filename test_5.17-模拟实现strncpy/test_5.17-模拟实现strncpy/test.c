#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<assert.h>

char* my_strncpy(char* arr1, const char* arr2, size_t num)
{
	assert(arr1 && arr2);
	char* p = arr1;
	int i = 0;
	for (i = 0;i < num && arr2[i];i++)
	{
		arr1[i] = arr2[i];
	}
	if (i < num)
	{
		arr1[i] = 0;
	}
	return p;

}

int main()
{
	char arr1[20] = { 0 };
	char arr2[] = "abcdefg";
	char* ret = my_strncpy(arr1, arr2, 3);
	printf("%s", ret);
	return 0;
}