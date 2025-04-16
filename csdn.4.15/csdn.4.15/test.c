#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
//	printf("%d\n", arr[2][4]);
//		return 0;
//}





//#include <stdio.h>
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
//	int i = 0;//遍历?
//	//输?
//	for (i = 0; i < 3; i++) //产??号
//	{
//		int j = 0;
//		for (j = 0; j < 5; j++) //产?列号
//		{
//			scanf("%d", &arr[i][j]); //输?数据
//		}
//	}
//	//输出
//	for (i = 0; i < 3; i++) //产??号
//	{
//		int j = 0;
//		for (j = 0; j < 5; j++) //产?列号
//		{
//			printf("%d ", arr[i][j]); //输出数据
//		}
//		printf("\n");
//	}
//	return 0;
//}








//#include <stdio.h>
//int main()
//{
//	int arr[3][5] = { 0 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("&arr[%d][%d] = %p\n", i, j, &arr[i][j]);
//		}
//	}
//	return 0;
//}






#include <stdio.h>
int main()
{
     int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
     int i = 0;
	      for (i = 0; i < 10; i++)
   {
		        printf("&arr[%d] = %p\n ", i, &arr[i]);
		   }
	      return 0;
	 }