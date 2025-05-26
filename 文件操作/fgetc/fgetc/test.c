#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	FILE* ps = fopen("data.txt", "r");
	if (ps == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	for (int i = 0;i < 10;i++)
	{
		int c=fgetc(ps);
		fputc(c, stdout);

	}
	//关闭文件
	fclose(ps);
	ps = NULL;

	return 0;
}








//////从键盘读取数据
//int main()
//{
//	//读数据
//	    int c=fgetc(stdin);
//		fputc(c, stdout);
//
//	return 0;
//}