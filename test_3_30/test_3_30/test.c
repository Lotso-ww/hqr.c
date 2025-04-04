#include<stdio.h>

int main()
{
	printf("%zd\n", sizeof(char));
	printf("%zd\n", sizeof(short int));
    printf("%zd\n", sizeof(int));
	printf("%zd\n", sizeof(long int));
	printf("%zd\n", sizeof(long long int));
	printf("%zd\n", sizeof(float));
	printf("%zd\n", sizeof(double));
	printf("%zd\n", sizeof(long double));
	return 0;
}