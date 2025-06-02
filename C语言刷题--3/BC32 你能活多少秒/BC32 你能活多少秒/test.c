#define _CRT_SECURE_NO_WARNINGS
/*-------------------------------------------------------
描述
问题：一年约有 3.156×107 s，要求输入您的年龄，显示该年龄合多少秒。

数据范围：0<age≤200

输入描述：
一行，包括一个整数age

输出描述：
一行，包含一个整数，输出年龄对应的秒数。

示例1
输入：
20
输出：
631200000
-----------------------------------------------------------*/
#include <stdio.h>
#include<math.h>

int main() {
    int age = 0;
    int year_s = 3.156 * pow(10, 7);
    scanf("%d", &age);
    long long live = age * year_s;
    printf("%lld", live);
    return 0;
}