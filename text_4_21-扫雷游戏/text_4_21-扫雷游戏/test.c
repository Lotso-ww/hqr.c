#define _CRT_SECURE_NO_WARNINGS
#include"game.h"

void menu()
{
	printf("***********************\n");
	printf("***** 1. play *****\n");
	printf("***** 2. exit *****\n");
	printf("***********************\n");
}

void game()
{
	char mine[ROWS][COLS] = { 0 };
	char show[ROWS][COLS] = { 0 };
	//棋盘初始化
	//mine全部初始化为0，表示还没布置好雷；
	//show全部初始化为*，表示还没被排查；
	initboard(mine, ROWS, COLS, '0');
	initboard(show, ROWS, COLS, '*');

	//打印棋盘9*9
	printboard(show, ROW, COL);

	//布置雷
	setmine(mine, ROW, COL);

	//排查雷
	findmine(mine, show, ROW, COL);

}

int main()
{
	int num = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:>");
		scanf("%d", &num);
		switch (num)
		{
		case 1:
			game();
			break;
		case 2:
			printf("你已退出游戏\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}
	} while (num != 2);
	return 0;
}