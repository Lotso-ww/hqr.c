#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	int c = add(a, b);//a,b « µ≤Œ
	printf("%d", c);
	return 0;
}





//#include<stdio.h>
//
//int is_leap_year(int y)
//{
//	if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
//		return 1;
//	else
//		return 0;
//}
//int get_days_of_month(int y, int m)
//{
//	int days[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
//	int i = m - 1;
//	int day = days[i];
//	if (is_leap_year(y) && m == 2)
//	{
//		day += 1;
//	}
//	return day;
//
//}
//int main()
//{
//	int y = 0;
//	int m = 0;
//	scanf("%d %d", &y, &m);
//	int d = get_days_of_month(y,m);
//	printf("%d\n", d);
//	return 0;
//}
//
//
//
//
//
//
//
//
//
//#include <stdio.h>
//int main()
//{
//	printf("%d", printf("%d", printf("%d", 43)));
//	return 0;
//}