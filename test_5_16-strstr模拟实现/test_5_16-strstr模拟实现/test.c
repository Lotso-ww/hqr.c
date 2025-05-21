#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<assert.h>

char* my_strstr(const char* str1, const char* str2)
{
	assert(str1 && str2);
	char* p = (char*)str1;
	char* s1 = NULL;
	char* s2 = NULL;

	if (*str2 == '\0')
		return (char*)str1;

	while (*p)
	{
		s1=p;
		s2 = (char*)str2;
		while(*s1&&*s2&&*s1==*s2)
		{
			s1++;
			s2++;
		}

		if (*s2 == '\0')
			return p;
		
		p++;
	}

}
int main()
{
	char arr1[] = "abcdefg";
	char arr2[] = "def";
	char* ret = my_strstr(arr1, arr2);
	if (ret != NULL)
	{
		printf("找到了：%s", ret);
	}
	else
	{
		printf("找不到");
	}
	
	return 0;
}