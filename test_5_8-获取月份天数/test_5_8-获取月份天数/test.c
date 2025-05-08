#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int year_yt(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        return 1;
    }
    else
        return 0;
}

int get_days(int year, int month)
{
    int day = 0;
    int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    day = arr[month];
    if (month == 2 && year_yt(year) == 1)
        day += 1;
    
    return day;

}
int main() {
    int year, month;
    while (scanf("%d %d", &year, &month) != EOF) {
        int ret = get_days(year, month);
        printf("%d\n", ret);
    }
    return 0;
}