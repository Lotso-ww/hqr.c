#define _CRT_SECURE_NO_WARNINGS
////关机程序
//#include<stdio.h>
//#include<stdlib.h>
//int main()
//{
//	char input[20] = {0};
//	system("shutdown -s -t 60");
//	while (1)
//	{
//		printf("你的电脑将在一分钟后关机，输入：我是猪，可以取消关机\n");
//		scanf("%s", input);//数组名不用取地址，数组名本身就是地址；
//		if (strcmp(input, "我是猪") == 0)
//		{
//			system("shutdown -a");
//			printf("关机程序已关闭\n");
//			break;
//		}
//	
//	}
//	return 0;
//}
//


////猜数字小游戏
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void game()
{
	int r = rand() % 100 + 1;
	int num = 0;
	int count = 5;
	printf("猜数字游戏正式开始\n");
	while (count)
	{
		printf("\n你还有%d次机会\n", count);
		printf("请输入数字:");
		scanf("%d", &num);
		if (num < r)
		{
			printf("猜小了\n");
		}
		else if (num > r)
		{
			printf("猜大了\n");
		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
		count--;
	}
	if (count == 0)
	{
		printf("你的机会用完了，正确答案是:%d\n", r);
	}
}

void menu()
{
	printf("******************\n");
	printf("***** 1.play *****\n");
	printf("***** 2.exit *****\n");
	printf("******************\n");

}
int main()
{
	int i = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:>");
		scanf("%d", &i);
		switch (i)
		{
		case 1:
			game();
			break;
		case 2:
			printf("你已退出游戏\n");
			break;
		default:
			printf("选择错误，重新选择\n");
			break;
		}
	} while (i != 2);
	return 0;
}

