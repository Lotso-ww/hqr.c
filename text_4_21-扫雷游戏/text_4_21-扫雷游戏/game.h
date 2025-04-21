#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

#define EASY_COUNT 10

void initboard(char board[ROWS][COLS], int rows, int cols, int set);

void printboard(char mine[ROWS][COLS], int row, int col);

void setmine(char mine[ROWS][COLS], int row, int col);

int getmine(char mine[ROWS][COLS], int x, int y);

void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);


