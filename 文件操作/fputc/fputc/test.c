#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
	//FILE* ps = fopen("data.txt", "w");//w--读写,用这个才可以写文件
	//if (ps == NULL)
	//{
	//	perror("fopen");
	//	return 1;
	//}
	////写文件
	//fputc('a', ps);
	//fputc('b', ps);
	//fputc('c', ps);

	////关闭文件
	//fclose(ps);
	//ps = NULL;
	//return 0;
//}

//循环写入多个字符
int main()
{
	FILE* ps = fopen("data.txt", "w");//w--读写,用这个才可以写文件
	if (ps == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件
	for (int i = 'a';i <= 'z';i++)
	{
		fputc(i, ps);
	}

	//关闭文件
	fclose(ps);
	ps = NULL;
	return 0;
}


//
////直接打印在屏幕上，标准输出流
//int main()
//{
//	fputc('a', stdout);
//	fputc('b', stdout);
//	fputc('c', stdout);
//	return 0;
//}