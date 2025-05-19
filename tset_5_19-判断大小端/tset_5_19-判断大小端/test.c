#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int check_sys(int i)
{
	return (*(char*)&i);
}
int main()
{
	int i = 1;
	int ret = check_sys(i);
	if (ret == 1)
	{
		printf("Ð¡¶Ë\n");
	}
	else
	{
		printf("´ó¶Ë\n");
	}
	return 0;
}