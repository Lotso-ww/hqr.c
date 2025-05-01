#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int mystrlen(char arr[])
{
	char* p = &arr[0];
	int count = 0;
	while (*p!='\0')
	{
		count++;
		p++;
	}
	return count;
}
int main()
{
	char arr[5] = { 0 };
	scanf("%s", arr);
	int r=mystrlen(arr);
	printf("%d", r);
	return 0;
}