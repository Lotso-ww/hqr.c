#define _CRT_SECURE_NO_WARNINGS
/*------------------------------------------------------------------
描述
公务员面试现场打分。有7位考官，从键盘输入若干组成绩，每组7个分数（百分制），
去掉一个最高分和一个最低分，输出每组的平均成绩。
（注：本题有多组输入）

输入描述：
一行，输入7个整数（0~100），代表7个成绩，用空格分隔。

输出描述：
一行，输出去掉最高分和最低分的平均成绩，小数点后保留2位，每行输出后换行。

示例1
输入：
99 45 78 67 72 88 60
输出：
73.00

------------------------------------------------------------------------*/
#include <stdio.h>
#include<stdlib.h>

int cmp_int(const void* p1, const void* p2)
{
    return(*(int*)p2 - *(int*)p1);
}
int main() 
{
    int score[7] = { 0 };
    while (scanf("%d%d%d%d%d%d%d", &score[0], &score[1], &score[2], &score[3], &score[4], &score[5], &score[6]) != EOF)
    {
        qsort(score, 7, 4, cmp_int);
        double sum = 0.0;
        for (int j = 1;j < 6;j++)
        {
            sum += score[j];
        }
        double ave = sum / 5.0;
        printf("%.2lf\n", ave);
    }
    return 0;
}



//如果不多组输入的话，可以这样优化一下
//int main()
//{
//    int i = 0;
//    int sum = 0;
//    int min = 100;//假设最小值是100
//    int max = 0;//假设最大值是0
//    int score = 0;
//    for (i = 0; i < 7; i++)
//    {
//        scanf("%d ", &score);//输入
//        sum += score;//求和
//        if (score > max)
//            max = score;//求最大值
//        if (score < min)
//            min = score;//求最小值
//    }
//    printf("%.2f\n", (sum - min - max) / 5.0);
//    return 0;
//}