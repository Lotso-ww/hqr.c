#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int a;

    while (scanf("%d", &a) != EOF)
    {
        int i = 0;
        while (i < a)
        {
            printf("*");
            i++;
        }

        printf("\n");
    }
    return 0;
}