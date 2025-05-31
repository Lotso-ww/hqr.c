#include<stdio.h>
#define SWAP_BIT_INT(n) (((n)&0x55555555)<<1|((n)&0xaaaaaaaa)>>1)

int main()
{
	int n = 13;
	int ret = SWAP_BIT_INT(n);
	printf("%d\n", ret);
	return 0;
}