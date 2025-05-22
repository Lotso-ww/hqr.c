#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
#include<ctype.h>
#include<limits.h>

int my_atoi(const char* p)
{
	assert(p);
	if (*p == '\0')
	{
		return 0;
	}
	while (isspace(*p))
	{
		p++;
	}
	int flag = 1;
	if (*p == '+')
	{
		flag = 1;
		p++;
	}
	if (*p == '-')
	{
		flag = -1;
		p++;
	}
	long long ret = 0;
	while (*p)
	{
		if (isdigit(*p))
		{
			ret = ret * 10 + flag*(*p - '0');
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
			return ret;
		}
		p++;
	}
	if (*p == '\0')
	{
		printf("合法的转换\n");
	}
	else
	{
		printf("不合法的转换\n");
	}
	return (int)ret;

}
int main()
{
	char arr1[] = "1234";
	int ret=my_atoi(arr1);
	printf("ret=%d", ret);
}