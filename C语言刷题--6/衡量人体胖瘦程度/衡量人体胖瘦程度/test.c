#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------------------------
在计算BMI（BodyMassIndex ，身体质量指数）的案例基础上，判断人体胖瘦程度。
BMI中国标准如下所示:

BMI<18.5                           偏廋(Underweight)
BMI>=18.5且BMI<=23.9               正常(Normal) 
BMI>23.9且BMI<=27.9                过重(Overweight)
BMI>27.9                           肥胖(Obese)


输入描述:
多组输入，每一行包括两个整数，用空格隔开，分别为体重（公斤）和身高（厘米）。

输出描述:
针对每行输入，输出为一行，人体胖瘦程度，即分类。

示例1
输入
80 170
60 170
90 160
50 185

输出
Overweight
Normal
Obese
Underweight
-----------------------------------------------------------------------------*/
#include <stdio.h>

int main() {
    int kg = 0;
    int cm = 0;
    while (scanf("%d %d", &kg, &cm) != EOF) {
        double m = cm / 100.0;
        double bmi = kg / (m * m);
        if (bmi < 18.5)
        {
            printf("Underweight\n");
        }
        else if (bmi >= 18.5 && bmi <= 23.9)
        {
            printf("Normal\n");
        }
        else if (bmi > 23.9 && bmi <= 27.9)
        {
            printf("Overweight\n");
        }
        else {
            printf("Obese\n");
        }
    }
    return 0;
}