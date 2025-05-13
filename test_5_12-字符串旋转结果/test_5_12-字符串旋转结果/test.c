#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------
写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
例如：给定s1 =AABCD和s2 = BCDAA，返回1
给定s1=abcd和s2=ACBD，返回0.
AABCD左旋一个字符得到ABCDA
AABCD左旋两个字符得到BCDAA
AABCD右旋一个字符得到DAABC
------------------------------------------------*/
#include<stdio.h>
#include<string.h>

int found(char* p1, char* p2)
{
	char temp[256] = { 0 };
	strcpy(temp, p1);
	strcat(temp, p1);
	return strstr(temp, p2);
}
int main()
{
	char s1[] = "AABCD";
	char s2[] = "BCDAA";
	char* ret = found(s1, s2);
	if (ret !=NULL)
	{
		printf("找到了");
	}
	else
	{
		printf("没找到");
	}
}