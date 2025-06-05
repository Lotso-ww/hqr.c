#define _CRT_SECURE_NO_WARNINGS
/*------------------------------
依次输入一个学生的3科成绩，
在屏幕上输出该学生的总成绩以及平均成绩。
输入描述：
一行，3科成绩，成绩之间用一个空格隔开。
输出描述：
一行，总成绩和平均成绩（小数点后保留两位），用一个空格隔开。
示例1
输入：
79.5 80.0 98.0
输出：
257.50 85.83
---------------------------------*/
#include <stdio.h>

int main() {
    double sub_one = 0.0;
    double sub_two = 0.0;
    double sub_three = 0.0;
    scanf("%lf %lf %lf", &sub_one, &sub_two, &sub_three);
    double sum = sub_one + sub_two + sub_three;
    double aver = sum / 3.0;
    printf("%.2f %.2f", sum, aver);
    return 0;
}