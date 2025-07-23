#define _CRT_SECURE_NO_WARNINGS
/*------------------------------------------------------------------
描述
从键盘任意输入一个字符，编程判断是否是字母（包括大小写）。

输入描述：
输入包括一个字符。

输出描述：
输出该字符是字母（YES）或不是（NO）。

示例1
输入：
H
输出：
YES

示例2
输入：
9
输出：
NO
-------------------------------------------------------------------*/
#include <stdio.h>
#include<ctype.h>

int main() {
    char ch = 0;
    scanf("%c", &ch);
    if (isupper(ch) || islower(ch))
    {
        printf("YES");
    }
    else {
        printf("NO");
    }

    return 0;
}