#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
#include<limits.h>
#include<ctype.h>

//strlen函数模拟实现

//size_t my_strlen(const char* arr)
//{
//  assert(arr);
//	if (*arr == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + my_strlen(arr + 1);
//	}
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t ret = my_strlen(arr);
//	printf("%d", ret);
//	return 0;
//}



//strcpy函数的模拟实现

//char* my_strcpy(char* arr1, const char* arr2)
//{
//	assert(arr1, arr2);
//	char* p = arr1;
//	while (*arr1++ = *arr2++)
//	{
//		;
//	}
//	return p;
//}
//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[] = "abcdef";
//	char* ret = my_strcpy(arr1, arr2);
//	printf("%s", ret);
//	return 0;
//}



//strcat模拟实现

//char* my_strcat(char* arr1, const char* arr2)
//{
//	assert(arr1&&arr2);
//	char* p = arr1;
//	while (*arr1)
//	{
//		arr1++;
//	}
//	while (*arr1++ = *arr2++)
//	{
//		;
//	}
//	return p;
//}
//int main()
//{
//	char arr1[20] = "abc";
//	char arr2[] = "abcdef";
//	char* ret = my_strcat(arr1, arr2);
//	printf("%s", ret);
//	return 0;
//}


//strcmp函数的实现
//
//int my_strcmp(const char* arr1, const char* arr2)
//{
//	assert(arr1 && arr2);
//	while (*arr1 == *arr2)
//	{
//		if (*arr1 == '\0')
//		{
//			return 0;
//		}
//		arr1++;
//		arr2++;
//	}
//	if (*arr1 > *arr2)
//	{
//		return 1;
//	}
//	else
//	{
//		return -1;
//	}
//}
//
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = "abd";
//	int ret = my_strcmp(arr1, arr2);
//	if (ret > 0)
//	{
//		printf("arr1>arr2");
//	}
//	else if (ret < 0)
//	{
//		printf("arr1<arr2");
//	}
//	else
//	{
//		printf("arr1==arr2");
//	}
//	return 0;
//}




//strnpy函数的实现
//char* my_strncpy(char* arr1, const char* arr2, size_t num)
//{
//	char* p = arr1;
//	int i = 0;
//	for (i = 0;i < num && arr2[i];i++)
//	{
//		arr1[i] = arr2[i];
//	}
//	if (i < num)
//	{
//		arr1[i] = 0;
//	}
//	return p;
//}
//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[] = "abcdef";
//	char* ret = my_strncpy(arr1, arr2, 3);
//	printf("%s", ret);
//	return 0;
//}



//strnact函数的模拟实现
//char* my_strncat(char* arr1, const char* arr2, size_t num)
//{
//  assert(arr1&&arr2);
//	char* p = arr1;
//	int i = 0;
//	while (*arr1)
//	{
//		arr1++;
//	}
//	for (i = 0;i < num && arr2[i];i++)
//	{
//		arr1[i] = arr2[i];
//	}
//		arr1[i] = 0;
//	return p;
//}
//int main()
//{
//	char arr1[20] ="abc";
//	char arr2[] = "defabc";
//	char* ret = my_strncat(arr1, arr2, 3);
//	printf("%s", ret);
//	return 0;
//}



//strstr函数的模拟实现
//char* my_strstr(const char* arr1, const char* arr2)
//{
//	assert(arr1 && arr2);
//	char* p = (char*)arr1;
//	char* s1 = NULL;
//	char* s2 = NULL;
//	if (*arr2 == '\0')
//		return (char*)arr1;
//	while (*p)
//	{
//		s1 = p;
//		s2 = (char*)arr2;
//		while (*s1 && *s2 && *s1 == *s2)
//		{
//			s1++;
//			s2++;
//		}
//		if (*s2 == '\0')
//		{
//			return p;
//		}
//		p++;
//	}
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "def";
//	char* p = my_strstr(arr1, arr2);
//	if (p != NULL)
//	{
//		printf("找的到，%s", p);
//	}
//	else
//	{
//		printf("没找到");
//	}
//	return 0;
//}





//memcpy函数的吗模拟实现
//void* my_memcpy(void* arr1, const void* arr2, size_t num)
//{
//	assert(arr1 && arr2);
//	void *ret= arr1;
//	while (num--)
//	{
//		*(char*)arr1 = *(char*)arr2;
//		arr1 = (char*)arr1 + 1;
//		arr2 = (char*)arr2 + 1;
//	}
//	return ret;
//}
//int main()
//{
//	int arr1[20] = { 0 };
//	int arr2[] = { 1,2,3,4,5,6,7,8,9,10 };
//	my_memcpy(arr1, arr2, 20);
//	for (int i = 0;i < 20 / sizeof(arr2[0]);i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	return 0;
//}



//memmove函数的模拟实现
//void* my_memove(void* dest, const void* src, size_t num)
//{
//	assert(dest && src);
//	void* ret = dest;
//	if (dest < src)
//	{
//		while (num--)
//		{
//			*(char*)dest = *(char*)src;
//			dest = (char*)dest + 1;
//			src = (char*)src + 1;
//		}
//	}
//	else
//	{
//		while (num--)
//		{
//			*((char*)dest + num) = *((char*)src + num);
//		}
//	}
//	return ret;
//
//}
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	my_memove(arr1 + 2, arr1, 20);
//	for (int i = 0;i<10;i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	return 0;
//}

//atoi函数的模拟实现
int my_atoi(char* arr)
{
	assert(arr);
	if (*arr == '\0')
	{
		return 0;
	}
	while (isspace(*arr))
	{
		arr++;
	}
	int flag = 1;
	if (*arr == '+')
	{
		flag = 1;
		arr++;
	}
	if (*arr == '-')
	{
		flag = -1;
		arr++;
	}
	long long ret = 0;
	while (*arr)
	{
		if (isdigit(*arr))
		{
			ret = ret * 10 + flag * (*arr - '0');
			if (ret > INT_MAX)
			{
				return INT_MAX;
			}
			if (ret < INT_MIN)
			{
				return INT_MIN;
			}
		}
		else
		{
			return (int)ret;
		}
		arr++;
	}
	if (*arr == '\0')
	{
		printf("合法的转换\n");
	}
	return (int)ret;


}
int main()
{
	char arr[] = "123";
	int ret = my_atoi(arr);
	printf("ret=%d", ret);
	return 0;
}