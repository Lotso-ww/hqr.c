#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<ctype.h>
//方法一
//int main()
//{
//	int i = 0;
//	char arr[] = "I am a GENIUS";
//	while (arr[i])
//	{
//		if (islower(arr[i]))
//			arr[i] -= 32;
//		printf("%c", arr[i]);
//		i++;
//	}
//	return 0;
//}

//方法二：用字符转换函数
int main()
{
	int i = 0;
	char arr[] = "I am a GENIUS";
	while (arr[i])
	{
		if (islower(arr[i]))
			arr[i]=toupper(arr[i]);
		printf("%c", arr[i]);
		i++;
	}
	return 0;
}