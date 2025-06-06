#define _CRT_SECURE_NO_WARNINGS
/*----------------------------------------------------------------------
描述
假设你们社团要竞选社长，有两名候选人分别是A和B，社团每名同学必须并且只能投一票，
最终得票多的人为社长.

输入描述：
一行，字符序列，包含A或B，输入以字符0结束。

输出描述：
一行，一个字符，A或B或E，输出A表示A得票数多，输出B表示B得票数多，输出E表示二人得票数相等。

示例1
输入：
ABBABBAAB0
输出：
B
---------------------------------------------------------------------------*/
//#include <stdio.h>
//#include<string.h>
//
//int main() 
//{
//    char arr[100] = { 0 };
//    for (int i = 0;i < 100;i++)
//    {
//        scanf("%c", &arr[i]);
//    }
//    int count1 = 0;
//    int count2 = 0;
//    for (int i = 0;i < 100;i++)
//    {
//        if (arr[i] == '0')
//        {
//            break;
//        }
//        if (arr[i] == 'A')
//        {
//            count1++;
//        }
//        if (arr[i] == 'B')
//        {
//            count2++;
//        }
//    }
//    if (count1 > count2)
//    {
//        printf("%c", 'A');
//    }
//    if (count1 < count2)
//    {
//        printf("%c", 'B');
//    }
//    if (count1 == count2)
//    {
//        printf("%c", 'E');
//    }
//
//    return 0;
//}




//优化后：
#include <stdio.h>
#include<string.h>

int main() {
    char arr[100] = { 0 };

    scanf("%s", arr);
    int count1 = 0;
    int count2 = 0;
    int i = 0;
    while (arr[i] != '0')
    {
        if (arr[i] == 'A')
        {
            count1++;
        }
        if (arr[i] == 'B')
        {
            count2++;
        }
        i++;
    }
    if (count1 > count2)
    {
        printf("%c", 'A');
    }
    if (count1 < count2)
    {
        printf("%c", 'B');
    }
    if (count1 == count2)
    {
        printf("%c", 'E');
    }

    return 0;
}