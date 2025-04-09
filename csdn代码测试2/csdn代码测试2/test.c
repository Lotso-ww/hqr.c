#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>

//int main()
//{
//	char ch = 0;
//	scanf("%c", &ch);
//	printf("%c-----", ch);
//	return 0;
//}



//#include<stdio.h>
//
//int main()
//{
//	char ch = 0;
//	scanf(" %c", &ch);
//	printf("%c-----", ch);
//	return 0;
//}




//#include<stdio.h>
//
//int main()
//{
//	char name[11];
//	scanf("10%s",name);
//	return 0;
//}



//#include<stdio.h>
//
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%*c %d%*c %d", &year,&month,&day);
//	printf("%d %d %d\n", year, month, day);
//	return 0;
//}






#include<stdio.h>

int main()
{
	int a = 0;
	scanf("%d", a);
	if (a % 2 == 1)
		printf("%d 是奇数\n", a);
	else
		printf("%d 是偶数\n", a);
	return 0;
}