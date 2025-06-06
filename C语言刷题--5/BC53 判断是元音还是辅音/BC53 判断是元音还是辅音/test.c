#define _CRT_SECURE_NO_WARNINGS
/*---------------------------------------------------------------
描述
KiKi开始学习英文字母，BoBo老师告诉他，有五个字母A(a), E(e), I(i), O(o),U(u)称为元音，
其他所有字母称为辅音，请帮他编写程序判断输入的字母是元音（Vowel）还是辅音（Consonant）。

输入描述：
多组输入，每行输入一个字母。

输出描述：
针对每组输入，输出为一行，如果输入字母是元音（包括大小写），输出“Vowel”，
如果输入字母是非元音，输出“Consonant”。

示例1
输入：
A
b
输出：
Vowel
Consonant
-----------------------------------------------------------------*/
//方法一：
//#include <stdio.h>
//#include<ctype.h>
//
//int main() {
//    char ch = 0;
//    while (scanf(" %c", &ch) != EOF) {
//        if (isalpha(ch))
//        {
//            if (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e' || ch == 'I' || ch == 'i' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u')
//            {
//                printf("Vowel\n");
//            }
//            else {
//                printf("Consonant\n");
//            }
//        }
//    }
//    return 0;
//}




//方法二：
#include <stdio.h>
int main() {
    char ch = 0;
    char arr[] = "AEIOUaeiou";
    //在%c的前面写一个空格会消化掉前面所有的空白字符，然后读取一个字符
    while (scanf(" %c", &ch) != EOF)
    {
        int i = 0;
        for (i = 0; i < 10; i++)
        {
            if (ch == arr[i])
            {
                printf("Vowel\n");
                break;

            }

        }
        if (i == 10)
            printf("Consonant\n");

    }
    return 0;
}