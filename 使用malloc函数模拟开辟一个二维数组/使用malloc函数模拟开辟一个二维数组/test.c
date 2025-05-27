#define _CRT_SECURE_NO_WARNINGS
/*---------------------------------------
*使用malloc函数模拟开辟一个3*5的整型二维数组，
开辟好后，使用二维数组的下标访问形式，访问空间
-----------------------------------------*/
#include<stdio.h>
#include<stdlib.h>

int main()
{
	int**p = (int**)malloc(3 * sizeof(int));
	if (p == NULL)
	{
		perror("malloc");
		return 1;
	}
	for (int i = 0;i < 3;i++)
	{
		p[i] = (int*)malloc(5 * sizeof(int));
	}
	//初始化
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 5;j++)
		{
			p[i][j] = 5 * i + j;
		}
	}

	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 5;j++)
		{
			printf("%-5d ", p[i][j]);
		}
		printf("\n");
	}
	//释放内存
	/*for (int i = 0;i < 3;i++)
	{
		free(p[i]);
	}
	free(p);
	p = NULL;*/
	return 0;
}