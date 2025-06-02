#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#define MAX 1000

int main()
{
	int max = 0;
	int a = 3;
	int b = 4;
	if (a>b)
		max = MAX;
	else
		max = 0;
	return 0;
}














//int main()
//{
//	printf("%d", MAX);//实际上会被解析为1000;;会出现两个分号
//	return 0;
//}



















//#define DEBUG_PRINT printf("file:%s\t line:%d\t date:%s\t time:%s\n" \
//                             ,__FILE__, \
//                             __LINE__ , \
//                             __DATE__,   \
//                             __TIME__ )
//int main()
//{
//    DEBUG_PRINT;
//    return 0;
//}




















//#define CASE break;case
//
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	switch (num)
//	{
//		case 1:
//			printf("hehe");
//			//正常来说这里应该加break
//			// 但是我定义了CASE为 break;case
//		CASE 2:
//		    printf("haha");
//			//这里同理
//		CASE 3:
//		    printf("呵呵");
//	}
//	return 0;
//}
















//int main()
//{
//	printf("%s\n", __FILE__);
//	printf("%d\n", __LINE__);
//	printf("%s\n", __DATE__);
//	printf("%s\n", __TIME__);
//	return 0;
//}