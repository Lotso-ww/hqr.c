#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//测试feof,假设文件里是abcdef
//int main()
//{
//	FILE* ps = fopen("data.txt", "r");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读文件
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		int c = fgetc(ps);
//		if (c == EOF)
//		{
//			if (feof(ps))
//			{
//				printf("遇到文件结尾了\n");//读到f就结尾了
//			}
//			else if (ferror(ps))
//			{
//				printf("读取发生错误\n");
//			}
//		}
//		else
//		{
//			fputc(c, stdout);
//		}
//	}
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}



//测试ferror,
// 以写的形式打开文件后，后面再读文件，就会发生错误
int main()
{
	FILE* ps = fopen("data.txt", "w");
	if (ps == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	int i = 0;
	for (i = 0;i < 6;i++)
	{
		int c = fgetc(ps);
		if (c == EOF)
		{
			if (feof(ps))
			{
				printf("遇到文件结尾了\n");
			}
			else if (ferror(ps))
			{
				printf("读取文件错误\n");
			}
		}
		else
		{
			fputc(c, stdout);
		}
	}
	fclose(ps);
	ps = NULL;
	return 0;
}