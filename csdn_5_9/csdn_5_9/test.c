#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* pa = &arr[0];
//	int* pb = arr;
//	printf("&arr[0] = %p\n", pa);
//	printf("arr = %p\n", pb);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("%d\n", sizeof(arr));
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("&arr[0]   = %p\n", &arr[0]);
//	printf("&arr[0]+1 = %p\n", &arr[0] + 1);
//	printf("arr       = %p\n", arr);
//	printf("arr+1     = %p\n", arr + 1);
//	printf("&arr      = %p\n", &arr);
//	printf("&arr+1    = %p\n", &arr + 1);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//    //输⼊
//    int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	//输⼊
//	int* p = arr;
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", p + i);
//		//scanf("%d", arr+i);//也可以这样写
//	}
//	//输出
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(p + i));//*(p+i)等价于*(arr+i)也可写成arr[i]
//	}
//	return 0;
//}

//#include <stdio.h>
//void test(int arr[])
//{
//	int sz2 = sizeof(arr) / sizeof(arr[0]);
//	printf("sz2 = %d\n", sz2);
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz1 = sizeof(arr) / sizeof(arr[0]);
//	printf("sz1 = %d\n", sz1);
//	test(arr);
//	return 0;
//}


//void test(int arr[])//参数写成数组形式，本质上还是指针
//{
//	printf("%d\n", sizeof(arr));
//}
//void test(int* arr)//参数写成指针形式
//{
//	printf("%d\n", sizeof(arr));//计算⼀个指针变量的⼤⼩
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	test(arr);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//	数组名是数组首元素的地址，类型是int*，所以可以存放在parr数组中
//	int* parr[3] = { arr1, arr2, arr3 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d ", parr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}
////使用形式1
//int main()
//{
//	char ch = 'w';
//	char* pc = &ch;//pc是字符指针变量
//	return 0;
//}
//
////使用形式2
//int main()
//{
//	char arr[] = "abcdef";
//	char* pc = arr;
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	const char* pc = "abcdef";//那么这里是把⼀个字符串都放到pc指针变量里了吗？
//	//不是的，"abcdef"是常量字符串，而pc这里存放的只是首字符a的地址
//	printf("%c\n", *pc);//打印结果:h
//	printf("%s\n", pc);//打印结果：hello bit.
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//	const char* str3 = "hello bit.";
//	const char* str4 = "hello bit.";
//	if (str1 == str2)
//		printf("str1 and str2 are same\n");
//	else
//		printf("str1 and str2 are not same\n");
//	if (str3 == str4)
//		printf("str3 and str4 are same\n");
//	else
//		printf("str3 and str4 are not same\n");
//	return 0;
//}


//#include <stdio.h>
//void test(int a[3][5], int r, int c)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < r; i++)
//	{
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", a[i][j]);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5}, {2,3,4,5,6},{3,4,5,6,7} };
//	test(arr, 3, 5);
//	return 0;
//}

//#include <stdio.h>
//void test(int (*p)[5], int r, int c)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < r; i++)
//	{
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", *(*(p + i) + j));
//			//*(p+i)和*(arr+i)等价，可以直接写成arr[i]
//			//arr[i]在二维数组里是一维数组的数组名，即一行里一维数组的第一个元素
//			//再+j就是找到这一行里的具体一个元素，然后解引用，其实也就等价于arr[i][j]
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5}, {2,3,4,5,6},{3,4,5,6,7} };
//	test(arr, 3, 5);
//	return 0;
//}


//#include <stdio.h>
//void test()
//{
//	printf("hehe\n");
//}
//int main()
//{
//	printf("test:  %p\n", test);
//	printf("&test: %p\n", &test);
//	return 0;
//}


//void test()
//{
//	printf("hehe\n");
//}
//
//void (*pf1)() = &test;
//void (*pf2)() = test;
//
//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int(*pf3)(int, int) = Add;
//int(*pf3)(int x, int y) = &Add;//x和y写上或者省略都是可以的


//#include <stdio.h>
//int Add(int x, int y)
//{
//	return x + y;
//}
//int main()
//{
//	int(*pf3)(int, int) = Add;
//	printf("%d\n", (*pf3)(2, 3));//5
//	printf("%d\n", pf3(3, 5));//8
//	//解不解引用都可以，因为pf3在这里等价于Add
//   //我们之前都可以用Add(a,b)直接调用，所以直接用pf3(a,b)肯定也可以。
//	return 0;
//}

//int Add(int x, int y)//这里的Add就是回调函数
//{
//	return x + y;
//}
//
//void test(int(*pf)(int, int))
//{
//	int r = pf(10, 20);
//	printf("%d\n", r);
//}
//
//int main()
//{
//	test(Add);
//	return 0;
//}


//#include<stdio.h>
//
//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//
////函数的参数是函数指针，可以接收不同函数的地址
////接收的地址不同，调用的函数就不同
////这个函数根据参数的不同就能实现不同的功能
//void calc(int(*pa)(int, int))
//{
//	int ret = 0;
//	int x = 0;
//	int y = 0;
//	printf("即将进行运算，请输入操作数：");
//	scanf("%d %d", &x, &y);
//	ret = pa(x, y);
//	printf("%d\n", ret);
//}
//
//void menu()
//{
//	printf("****************************\n");
//	printf("**1.Add              2.Sub**\n");
//	printf("**3.Mul              4.Div**\n");
//	printf("*********  0.exit  *********\n");
//	printf("****************************\n");
//}
//
//int main()
//{
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			calc(Add);
//			break;
//		case 2:
//			calc(Sub);
//			break;
//		case 3:
//			calc(Mul);
//			break;
//		case 4:
//			calc(Div);
//			break;
//		case 0:
//			printf("已退出计算机程序\n");
//			break;
//		default:
//			printf("选择错误\n");
//			break;
//		}
//	} while (input);
//  return 0;
//}




//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	printf("%d\n", sizeof(a));//4
//	printf("%d\n", sizeof (a+3.14));//8
//	//sizeof中表达式不计算
//	//3.14是double类型，a是int类型
//	//a要进行算术转换为double类型，所有最后结果还是double类型
//	printf("%d\n", sizeof(int));//4
//	return 0;
//}


//#include <stdio.h>
//#include<string.h>
//int main()
//{
//	char arr1[3] = { 'a', 'b', 'c' };
//	char arr2[] = "abc";//字符串后隐藏了一个\0;
//	printf("%d\n", strlen(arr1));//随机值
//	printf("%d\n", strlen(arr2));//3
//	printf("%d\n", sizeof(arr1));//3
//	printf("%d\n", sizeof(arr2));//4
//	return 0;
//}



//#include<stdio.h>
//#include<string.h>
//
//int main()
//{
//	const char* str = "abcdef";
//	printf("%zd\n", strlen(str));//6
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//	char arr1[20] = "hello";
//	char arr2[] = "world";
//	char* p = strcat(arr1, arr2);
//	printf("%s\n", p);
//	printf("%s\n", arr1);
//	//两种打印方式都可以
//	return 0;
//}




//#include<stdio.h>
//#include<string.h>
//
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abcd";
//	int ret=strcmp(arr1, arr2);
//	if (ret > 0)
//		printf("arr1 > arr2\n");
//	else if (ret < 0)
//		printf("arr1 < arr2\n");
//	else
//		printf("arr1 == arr2\n");
//	return 0;
//}














//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[] = "hello";
//	char*p=strcpy(arr1, arr2);
//	printf("%s\n", p);
//	printf("%s\n", arr1);
//	//两种打印方式都可以
//	return 0;
//}














//int main()
//{
//	const char* str1 = "abcdef";
//	const char* str2 = "bbb";
//	if (strlen(str2) - strlen(str1) > 0)
//	{
//		printf("str2>str1\n");
//	}
//	else
//	{
//		printf("srt2<str1\n");
//	}
//	return 0;
//}



//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr[] = "huangqirui@yuan.com";
//	const char* sep = "@ .";//将@和.作为分隔符
//	const char* str = NULL;
//
//	char buf[30] = { 0 };
//	strcpy(buf, arr);
//	//将arr中的字符串拷贝到buf中，对buf的内容进行切割
//	for (str = strtok(buf, sep);str != NULL;str = strtok(NULL, sep))
//	{
//		printf("%s\n", str);
//	}
//	return 0;
//}



//
//#include <errno.h>
//#include <string.h>
//#include <stdio.h>
//我们打印⼀下0~10这些错误码对应的信息
//int main()
//{
//	int i = 0;
//	for (i = 0; i <= 10; i++) {
//		printf("%d.%s\n", i, strerror(i));
//	}
//	return 0;
//}







//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abcdqw";
//	int ret=strncmp(arr1, arr2,5);
//	if(ret>0)
//	  printf(">\n");
//	else if(ret<0)
//	  printf("<\n");
//	else
//	  printf("=\n");
//	return 0;
//}




//#include <stdio.h>
//#include <string.h>
//#include <errno.h>
//int main()
//{
//	FILE* pFile;
//	pFile = fopen("unexist.ent", "r");
//	if (pFile == NULL)
//		perror("Error opening file unexist.ent");
//	return 0;
//}


//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//	int arr1[20] = {0};
//	int arr2[] = { 1,2,3,4,5,6,7,8,9,10 };
//	memcpy(arr1, arr2, 20);//复制了5个，剩下的补0;
//	for (int i = 0;i < 10;i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	return 0;
//}



















//#include <errno.h>
//int main()
//{
//	//C语言可以打开文件
//	//fopen
//	//如果以读的形式打开文件，文件是必须要存在的，如果文件不存在，则打开文件失败
//	//fopen函数就会将错误码放在errno
//	//同时函数就会返回NULL
//	FILE* pFile;
//	pFile = fopen("unexist.ent", "r");
//	if (pFile == NULL)
//		printf("Error opening file unexist.ent: %s\n", strerror(errno));
//	return 0;
//}
//
//









//int main()
//{
//	char arr1[] = "heheabcdefabcdef";
//	char arr2[] = "def";
//	char* p = strstr(arr1, arr2);
//	if (p != NULL)
//		printf("找到了，%s\n", p);
//	else
//		printf("找不到\n");
//}





//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	memmove(arr1 + 2, arr1, 20);
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	return 0;
//}



#include <stdio.h>
#include <string.h>


//int main()
//{
//	int arr1[] = { 0 };
//	memset(arr1, 1, 40);
//	return 0;
//}
//



//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[] = { 1,2,3,4,6,7,8,9,10,11 };
//	int n = memcmp(arr1, arr2, 19);
//	if (n > 0)
//		printf("arr1>arr2");
//	else if (n < 0)
//		printf("arr1<arr2");
//	else
//		printf("arr1==arr2");
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	unsigned int i;//无符号整型恒大于0，所以条件一直成立
//	for (i = 9; i >= 0; i--)
//	{
//		printf("%u\n", i);
//	}
//	return 0;
//}












//int main()
//{
//	char buffer1[] = "DWgaOtP12df0";
//	char buffer2[] = "DWGAOTP12DF0";
//	int n;
//	n = memcmp(buffer1, buffer2, sizeof(buffer1));
//	if (n > 0)
//		printf("'%s' is greater than '%s'.\n", buffer1, buffer2);
//	else if (n < 0)
//		printf("'%s' is less than '%s'.\n", buffer1, buffer2);
//	else
//		printf("'%s' is the same as '%s'.\n", buffer1, buffer2);
//	return 0;
//}
//




//int main()
//{
//	char str[] = "hello world";
//	memset(str, 'x', 6);
//	printf(str);
//	return 0;
//}




#include <stdio.h>
int main()
{
	int a = 0x11223344;
	return 0;
}