#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

void lev(char arr[], int k)
{
	char* p = &arr[0];
	int len = strlen(arr);
	int time = k % len;
	int j = 0;
	int i = 0;
	for (i = 0; i < time; i++)
	{
		char temp = arr[0];
		for (j = 0; j < len - 1; j++)
		{
			arr[j] = arr[j + 1];
		}
		arr[j] = temp;
	}
}
int main()
{
	char arr[] = { 0 };
	scanf("%s", arr);
	int k = 0;
	scanf("%d", &k);
	lev(arr, k);
	printf("%s\n", arr);
	return 0;
}