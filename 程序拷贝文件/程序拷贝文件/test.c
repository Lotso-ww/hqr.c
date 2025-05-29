#define _CRT_SECURE_NO_WARNINGS
/*-----------------------------------
使用所学文件操作，在当前目录下放一个文件data.txt，
写一个程序，将data.txt文件拷贝一份，生成data_copy.txt文件。

基本思路：
1.打开文件data.txt，读取数据
2.打开文件data_copy.txt，写数据
3.从data.txt中读取数据存放到data_copy.txt文件中,直到文件结束。
4.关闭两个文件
----------------------------------------*/
#include<stdio.h>

int main()
{
	FILE* ps = fopen("data.txt", "r");
	if (ps == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读取data.txt文件，我里面放的字符串abcdefg
	char arr1[] = "xxxxxxx";
	char*buf=fgets(arr1, sizeof(arr1), ps);

	FILE* pf = fopen("data_copy.txt", "w");
	if (pf == NULL)
	{
		perror("fopen2");
		return 1;
	}
	fputs(buf, pf);
	fclose(ps);
	ps = NULL;
	fclose(pf);
	pf = NULL;
	return 0;
}