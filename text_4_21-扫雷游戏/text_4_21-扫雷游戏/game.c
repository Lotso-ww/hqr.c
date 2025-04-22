#define _CRT_SECURE_NO_WARNINGS
#include"game.h"


void initboard(char board[ROWS][COLS], int rows, int cols, int set)
{
	int i = 0;
	for (i = 0;i < rows;i++)
	{
		int j = 0;
		for (j = 0;j < cols;j++)
		{
			board[i][j] = set;
		}
	}
}



void printboard(char mine[ROWS][COLS], int row, int col)
{
	int i = 0;
	printf("-----扫雷游戏-----\n");
	for (i = 0;i <= row;i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1;i <= row;i++)
	{
		int j = 0;
		printf("%d ", i);
		for (j = 1;j <= col;j++)
		{
			printf("%c ", mine[i][j]);
		}
		printf("\n");
	}
}



void setmine(char mine[ROWS][COLS], int row, int col)
{
	//随机布置10个雷
	int count = EASY_COUNT;
	while (count)
	{
		int x = rand() % row + 1;//生成随机的坐标
		int y = rand() % col + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';
			count--;
		}
	}
}



int getmine(char mine[ROWS][COLS],int x,int y)
{
	return(mine[x - 1][y - 1] + mine[x - 1][y] + mine[x - 1][y + 1] + mine[x][y + 1] +
		mine[x][y - 1] + mine[x + 1][y - 1] + mine[x + 1][y] + mine[x + 1][y + 1] - 8 * '0');
}



void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	int w =0;
	while (w< row * col - EASY_COUNT)
	{
		printf("请输入要排查的坐标:");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)//判断输入的合法性
		{
			if (mine[x][y] == '1')//判断是不是雷
			{
				printf("很遗憾，你被炸死了\n");
				printboard(mine, ROW, COL);
				break;
			}
			else if(show[x][y]=='*')
			{
				//统计坐标周围雷的个数
				int c = getmine(mine, x, y);
				show[x][y] = c + '0';//数字+‘0’变为数字字符
				printboard(show, ROW, COL);
				w++;
			}
			else
			{
				printf("该坐标已被查找，请重新输入\n");
			}
		}
		else
		{
			printf("非法输入，请重新输入\n");
		}
		if (w == row * col - EASY_COUNT)
		{
			printf("恭喜你，排雷成功\n");
			printboard(mine, ROW, COL);
		}

	}
	
}