#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//
//int main()
//{
//	int n = 0;
//	printf("请输入你所要申请的个数：");
//	scanf("%d", &n);//输入个数
//	//申请一块空间，用来存放数字
//	int* p = (int*)malloc(n * sizeof(int));
//	if (p == NULL)//判断
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用内存空间
//	for (int i = 0;i < n;i++)
//	{
//		p[i] = i + 1;
//		printf("%d ", p[i]);
//	}
//	free(p);//用完之后及时释放
//	p = NULL;//及时置为空指针1，防止变为野指针
//	return 0;
//}





//#include<stdio.h>
//#include<stdlib.h>
//
//int main()
//{
//	int n = 0;
//	printf("请输入你所要申请的个数：");
//	scanf("%d", &n);//输入个数
//	//申请一块空间，用来存放数字
//	int* p = (int*)calloc(n ,sizeof(int));
//	if (p == NULL)//判断
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用内存空间
//	for (int i = 0;i < n;i++)
//	{
//		printf("%d ", p[i]);
//	}
//	free(p);//用完之后及时释放
//	p = NULL;//及时置为空指针1，防止变为野指针
//	return 0;
//}





//#include<stdio.h>
//#include<stdlib.h>
//
//int main()
//{
//	//申请一块空间，用来存放数字
//	int* p = (int*)malloc(5*sizeof(int));
//	if (p == NULL)//判断
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用内存空间
//	for (int i = 0;i < 5;i++)
//	{
//		p[i] = i + 1;
//	}
//	//继续存放6~10
//	//空间不够了,需要增容
//	int* ptr = realloc(p, 10 * sizeof(int));
//	if (ptr == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	p = ptr;
//	//继续使用
//	for (int i = 5;i < 10;i++)
//	{
//		p[i] = i + 1;
//		printf("%d ", p[i]);
//	}
//	free(p);//用完之后及时释放
//	p = NULL;//及时置为空指针1，防止变为野指针
//	return 0;
//}


//#include<stdio.h>
//#include<stdlib.h>
//
//int main()
//{
//	int* p = (int*)malloc(INT_MAX / 4);
//	//if (p == NULL)//判断
//	//{
//	//	perror("malloc");
//	//	return 1;
//	//}
//	*p = 20;//如果p的值是NULL，就会有问题
//
//	free(p);
//}







//#include<stdio.h>
//#include<stdlib.h>
//
//void test()
//{
//	int* p = (int*)malloc(10 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//}
//int main()
//{
//	test();
//	//…………
//	//…………
//	
//	return 0;
//}
//
//
//











//int mian()
//{
//	int a = 10;
//    int* p = &a;
//    //使用
//    //………………
//    free(p);//ok?--no
//    return 0;
//}
//












//
//int main()
//{
//	//申请一块空间，用来存放数字
//	int* p = (int*)malloc(5*sizeof(int));
//	if (p == NULL)//判断
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用内存空间
//	for (int i = 0;i < 10;i++)
//	{
//		p[i] = i + 1;//当i=5时就越界访问了
//		printf("%d ", p[i]);
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//

//struct s
//{
//	int n;
//	int arr[];//柔性数组成员
//};
//int main()
//{
//	struct s* ps = (struct s*)malloc(sizeof(struct s) + 10 * sizeof(int));
//	//后面这个10 * sizeof(int)是给柔性数组成员申请的空间大小
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用这块空间
//	ps->n= 100;
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		ps->arr[i] = i + 1;
//	}
//	//调整空间
//	struct s* tmp = realloc(ps, sizeof(struct s) + 20 * sizeof(int));
//	if (tmp == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	ps = tmp;
//	//继续使用空间
//	//…………
//	
//	//释放
//	free(ps);
//	ps = NULL;
//	return 0;
//}

















//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//void Test(void)
//{
//	char* str = (char*)malloc(100);
//	strcpy(str, "hello");
//	free(str);
//	if (str != NULL)
//	{
//		strcpy(str, "world");
//		printf(str);
//	}
//}
//int main()
//{
//	Test();
//	return 0;
//}




//void Test(void)
//{
//	char* str = (char*)malloc(100);
//	if (str == NULL)
//	{
//		printf("malloc");
//		return 1;
//	}
//	strcpy(str, "hello");
//	free(str);
//	str = NULL;
//	if (str != NULL)
//	{
//		strcpy(str, "world");
//		printf(str);
//	}
//}
//int main()
//{
//	Test();
//	return 0;
//}


//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//char* GetMemory(void)
//{
//	static char p[] = "hello world";//static修饰的数组是存放在内存的静态区的
//	return p;
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}
//
//












//int a = 1;
//static int b = 1;
//
//void Test()
//{
//	static int c = 1;
//	int m = 1;
//	int arr[10] = { 1,2,3,4 };
//	char arr2[] = "abcd";
//	const char* p = "abcd";
//	int* p1=(int*)malloc(4*sizeof(int));
//	int* p2=(int*)calloc(4,sizeof(int));
//	int* p3=(int*)realloc(p2,4*sizeof(int));
//
//	free(p1);
//	free(p3);
//}


//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//void GetMemory(char* p)
//{
//	p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(str);
//	strcpy(str, "hello world");
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}


#include<stdio.h>
#include<stdlib.h>
#include<string.h>



//struct s
//{
//	int n;
//	int *arr;
//};
//int main()
//{
//	struct s* ps = (struct s*)malloc(sizeof(struct s)); 
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->n = 100;
//	int* ptr = (int*)malloc(10 * sizeof(int));
//	if (ps == NULL)
//	{
//		perror("malloc2");
//		return 1;
//	}
//	ps->arr = ptr;
//	//存放1~10
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		ps->arr[i] = i + 1;
//	}
//	//调整空间
//	ptr= realloc(ps->arr,20 * sizeof(int));
//	if (tmp == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	ps->arr=ptr;
//	//继续使用空间
//	//…………
//
//	//释放
//	free(ps->arr);
//	free(ps);
//	ps = NULL;
//	return 0;
//}



//