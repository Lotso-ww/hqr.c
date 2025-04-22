#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//定义常量的符号
#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

#define EASY_COUNT 10

//函数的声明

//棋盘初始化
void initboard(char board[ROWS][COLS], int rows, int cols, int set);

//打印棋盘
void printboard(char mine[ROWS][COLS], int row, int col);

//布置雷
void setmine(char mine[ROWS][COLS], int row, int col);

//获取周围雷的个数
int getmine(char mine[ROWS][COLS], int x, int y);

//排查雷
void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);


