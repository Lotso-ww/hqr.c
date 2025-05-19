#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
//用计数器的方法
//size_t mystrlen(const char* str)
//{
//	int count = 0;
//  assert(str!=NULL);
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t ret = mystrlen(arr);
//	printf("%d", ret);
//	return 0;
//}

//用指针减指针
size_t mystrlen(char* str)
{
	assert(str != NULL);
	char* p = str;
	while (*p)
	{
		p++;
	}
	return p - str;
	
}
int main()
{
	char arr[] = "abcdef";
	size_t ret = mystrlen(arr);
	printf("%d", ret);
	return 0;
}

//不创建临时变量,用递归做
//size_t mystrlen(const char* str)
//{
//	assert(str != NULL);
//	if (*str == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + mystrlen(str + 1);
//	}
//
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t ret = mystrlen(arr);
//	printf("%d", ret);
//	return 0;
//}