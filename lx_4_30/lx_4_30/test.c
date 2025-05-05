#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int a = 10;
//	int b = 20;
//	int* const pa = &a;//constÔÚ*ÓÒ±ß
//	//pa = &b;//err
//	*pa = 100;//ok
//	printf("%d", *pa);//100
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	int b = 20;
//	int const *pa = &a;//constÔÚ*×ó±ß
//	pa = &b;//ok
//	/**pa = 100;*///err
//	printf("%d", *pa);//20
//	return 0;
//}







#include<stdio.h>

int main()
{
    char string[81];
    int i, num = 0, word = 0;
    char c;
    gets(string);
    for (i = 0;(c = string[i]) != '\0';i++)
        if (c == ' ')
        {
            word = 0;
        }
        else if (word == 0)
        {
            word = 1;
            num++;
        }
    puts(string);
    printf("There are %d words in this line.\n", num);
    return 0;
}