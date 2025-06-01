/*----------------------------------------
写一个宏，计算结构体中某变量相对于首地址的偏移，并给出说明
-------------------------------------------*/

#include<stdio.h>
#define myoffsetof(s,m) ((size_t)&((s*)0)->m)

struct type
{
	short a;
	int b;
	int c;
};
int main()
{
	int ret = myoffsetof(struct type,c);
	printf("%d", ret);
	return 0;
}