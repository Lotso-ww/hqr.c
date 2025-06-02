
//#include<stdio.h>
//#define SQUARE(x) ((x) * (x))
//
//int main() 
//{
//	int a = 10;
//	int ret=SQUARE(a);
//	printf("%d\n", ret);
//#undef SQUARE(x)
//
//#define SQUARE(x) ( ( x ) + ( x ) )
//	int ret2 = SQUARE(a);
//	printf("%d\n", ret2);
//	
//}


//#include <stdio.h>
//int main()
//{
//	int array[ARRAY_SIZE];
//	int i = 0;
//	for (i = 0; i < ARRAY_SIZE; i++)
//	{
//		array[i] = i;
//	}
//	for (i = 0; i < ARRAY_SIZE; i++)
//	{
//		printf("%d ", array[i]);
//	}
//	printf("\n");
//	return 0;
//}













//#include<stdio.h>
//
////宏定义 
//
//#define GENERIC_MAX(type) \
//type type##_max(type x, type y)\
//{ \
// return (x>y?x:y); \
//}
//
//GENERIC_MAX(int) //替换到宏体内后int##_max 生成了新的符号 int_max做函数名 
//GENERIC_MAX(float) //替换到宏体内后float##_max 生成了新的符号 float_max做函数名 
//
//int main()
//{
//	//调用函数 
//	int m = int_max(2, 3);
//	printf("%d\n", m);
//	float fm = float_max(3.5f, 4.5f);
//	printf("%f\n", fm);
//	return 0;
//}




#include <stdio.h>
#define __DEBUG__
int main()

{
	int i = 0;
	int arr[10] = { 0 };
	for (i = 0; i < 10; i++)
	{
		arr[i] = i;
#ifdef __DEBUG__//如果定义了就可以打印数组
		printf("%d\n", arr[i]);//为了观察数组是否赋值成功。
#endif //__DEBUG__
	}
	return 0;
}




//#define PRINT(n) printf("the value of "#n " is "  format  "\n", n);

//#include<stdio.h>
//#define PRINT(n, format)  printf("the value of "#n" is "format"\n", n)
//
//int main()
//{
//
//
//	int a = 10;
//	//printf("the value of a is %d\n", a);
//	PRINT(a, "%d");
//
//	float f = 3.14f;
//	//printf("the value of f is %f\n", f);
//	PRINT(f, "%f");
//
//
//	return 0;
//}




//#include<stdio.h>
//#define GENERIC_MAX(type) \
//type type##_max(type x, type y)\
//{ \
//    return (x>y?x:y); \
//}
//
//GENERIC_MAX(int) //替换到宏体内后int##_max ⽣成了新的符号 int_max做函数名
//GENERIC_MAX(float) //替换到宏体内后float##_max ⽣成了新的符号 float_max做函数名
//int main()
//{
//	//调⽤函数
//	int m = int_max(8, 9);
//	printf("%d\n", m);
//	float fm = float_max(6.5f, 8.5f);
//	printf("%f\n", fm);
//
//	return 0;
//}




//
//#include <stdio.h>
//
//#define M 100
//
//int main()
//{
//	printf("%d\n", M);
//#undef M
//
//#define M 1000
//	printf("%d\n", M);
//
//	return 0;
//}