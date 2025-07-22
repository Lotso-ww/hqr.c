#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


////fputs函数演示
//int main()
//{
//	FILE* ps = fopen("data.txt", "w");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写文件
//	fputs("abc\n", ps);
//	fputs("def", ps);
//
//	//关闭文件
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}


//// fgets函数演示，假设文件里还是上面fputs函数写的
//int main()
//{
//	FILE* fp = fopen("data.txt", "r");
//	if (fp == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	char arr1[] = "*************";
//	/*char* f = fgets(arr1, sizeof(arr1), fp);
//	fputs(f, stdout);*///全部打印出来abc
//
//	char*p=fgets(arr1,2, fp);//实际是num-1个
//	fputs(p,stdout);//所以是a
//
//	//不再使用文件时，需要关闭文件
//	fclose(fp);
//	fp = NULL; //将指针置为NULL,避免成为野指针。
//	return 0;
//}



//把abc\n def全读出来，调试着看并打印在屏幕上
#include <stdio.h>
int main()
{
	FILE* fp = fopen("data.txt", "r");
	if (fp == NULL)
	{
		perror("fopen\n");
	    return 1;
	}
	char arr1[] = "*************";
	char*p=fgets(arr1, sizeof(arr1), fp);
	fputs(p, stdout);

	char arr2[] = "*************";
	char* f = fgets(arr2, sizeof(arr1), fp);
	fputs(f, stdout);

	//不再使用文件时，需要关闭文件
	fclose(fp);
	fp = NULL; //将指针置为NULL,避免成为野指针。
	return 0;
}//