#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	FILE* pf = fopen("data.txt", "r");
	//这里的路径是相对路径，表示在当前的工程目录下的data.txt
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读取文件

	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}