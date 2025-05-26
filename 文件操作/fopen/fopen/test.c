#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////1.data.txt在当前工程的目录下
//int main()
//{
//	FILE* pf = fopen("data.txt", "r");
//	//这里的路径是相对路径，表示在当前的工程目录下的data.txt
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读取文件
//
//	//关闭文件
//
//	return 0;
//}

//2. . --表示当前路径, .. --表示上一级路径
//所以如果data.txt在上一级路径下的时候应该这样写
//int main()
//{
//	FILE* pf = fopen("./../data.txt", "r");
//	//这里的路径是相对路径，表示在当前的工程目录下的data.txt
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读取文件
//
//	//关闭文件
//
//	return 0;
//}




//3.如果data.txt在上二级路径下的时候应该这样写
//int main()
//{
//	FILE* pf = fopen("./../../data.txt", "r");
//	//这里的路径是相对路径，表示在当前的工程目录下的data.txt
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读取文件
//
//	//关闭文件
//
//	return 0;
//}


//4.如果data.txt在上二级路径下的文件夹text中的text2文件夹里的时候应该这样写
//int main()
//{
//	FILE* pf = fopen("./../../text/text2/data.txt", "r");
//	//这里的路径是相对路径，表示在当前的工程目录下的data.txt
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读取文件
//
//	//关闭文件
//
//	return 0;
//}


//5.如果data.txt在桌面上，就得用绝对路径了
int main()
{
	FILE* pf = fopen("C:/Users/LOTSO/Desktop/data.txt", "r");
	//这里的路径是绝对路径
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读取文件

	//关闭文件

	return 0;
}

