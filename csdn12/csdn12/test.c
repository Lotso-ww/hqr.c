#define _CRT_SECURE_NO_WARNINGS


//struct book
//{
//	char title[20];//书名
//	char author[20];//作者名
//	int num_pages//页数
//};//分号不能掉



//#include <stdio.h>
//struct Stu
//{
//	char name[20];//名字
//	int age;//年龄
//	char sex[5];//性别
//	char id[20];//学号
//};
//int main()
//{
//	//按照结构体成员的顺序初始化
//	struct Stu s = { "张三", 20, "男", "20230818001" };
//	printf("name: %s\n", s.name);
//	printf("age : %d\n", s.age);
//	printf("sex : %s\n", s.sex);
//	printf("id : %s\n", s.id);
//	//按照指定的顺序初始化
//	struct Stu s2 = { .age = 18, .name = "lisi", .id = "20230818002", .sex =
//	"女" };
//	printf("name: %s\n", s2.name);
//	printf("age : %d\n", s2.age);
//	printf("sex : %s\n", s2.sex);
//	printf("id : %s\n", s2.id);
//	return 0;
//}



////匿名结构体类型
//struct
//{
//	int a;
//	char b;
//	float c;
//}x;
//struct
//{
//	int a;
//	char b;
//	float c;
//}a[20], * p;





////练习1
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//
////练习2
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};
//
////练习3
//struct S3
//{
//	double d;
//	char c;
//	int i;
//};
//
////练习4-结构体嵌套问题
//struct S4
//{
//	char c1;
//	struct S3 s3;
//	double d;
//};
//
//int main()
//{
//	//结果
//	printf("%zu\n", sizeof(struct S1));//12
//	printf("%zu\n", sizeof(struct S2));//8
//	printf("%zu\n", sizeof(struct S3));//16
//	printf("%zu\n", sizeof(struct S4));//32
//}



//#include<stdio.h>
//#include<string.h>
//
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};
//
//int main()
//{
//	printf("%zu\n", sizeof(struct S1));//12
//	printf("%zu\n", sizeof(struct S2));//8
//}


//#include <stdio.h>
//#pragma pack(1)//设置默认对⻬数为1
//struct S
//{
//	char c1;
//	int i;
//	char c2;
//};
//#pragma pack()//取消设置的对⻬数，还原为默认，下次再到别的结构体中就是默认的了
//int main()
//{
//	//输出的结果是什么？
//	printf("%d\n", sizeof(struct S));//6
//	return 0;
//}





//#include<stdio.h>
//
//struct S
//{
//	int data[1000];
//	int num;
//};
//struct S s = { {1,2,3,4}, 1000 };
//
//结构体传参
//void print1(struct S s)
//{
//	printf("%d\n", s.num);
//}
//
//结构体地址传参
//void print2(struct S* ps)
//{
//	printf("%d\n", ps->num);
//}
//
//int main()
//{
//	print1(s); //传结构体
//	print2(&s); //传地址
//	return 0;
//}



////⼀个例子
//struct S
//{
//	char a : 3;
//	char b : 4;
//	char c : 5;
//	char d : 4;
//};
//
//int main()
//{
//	struct S s = { 0 };
//	s.a = 10;
//	s.b = 12;
//	s.c = 3;
//	s.d = 4;
//	//空间是如何开辟的？
//}


//
//#include<stdio.h>
//
//struct A
//{
//	int _a : 2;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//};
//int main()
//{
//	struct A sa = { 0 };
//	//scanf("%d", &sa._b);//这是错误的
//	//正确的⽰范
//	int b = 0;
//	scanf("%d", &b);
//	sa._b = b;
//	return 0;
//}




//#include <stdio.h>
////联合类型的声明
//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	//联合变量的定义
//	union Un un = { 0 };
//	//计算连个变量的大小
//	printf("%zu\n", sizeof(un));
//	return 0;
//}




////代码1
//#include <stdio.h>
////联合类型的声明
//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	//联合变量的定义
//	union Un un = { 0 };
//	// 下面输出的结果是一样的吗？
//	printf("%p\n", &(un.i));
//	printf("%p\n", &(un.c));
//	printf("%p\n", &un);
//	return 0;
//}


////代码2
//#include <stdio.h>
////联合类型的声明
//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	//联合变量的定义
//	union Un un = { 0 };
//	un.i = 0x11223344;
//	un.c = 0x55;
//	printf("%x\n", un.i);
//	return 0;
//}




//#include <stdio.h>
//union Un1
//{
//	char c[9];
//	int i;
//};
//union Un2
//{
//	short c[11];
//	int i;
//};
//int main()
//{
//	//输出的结果是什么？
//	printf("%zu\n", sizeof(union Un1));//12
//	printf("%zu\n", sizeof(union Un2));//24
//	return 0;
//}





#include<stdio.h>

int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}


enum count
{
	EXIT,
	ADD,
	SUB,
	MUL,
	DIV
};

void menu()
{
	printf("****************************\n");
	printf("**1.Add              2.Sub**\n");
	printf("**3.Mul              4.Div**\n");
	printf("*********  0.exit  *********\n");
	printf("****************************\n");
}

int main()
{
	int x = 0;
	int y = 0;
	int input = 0;
	int ret = 0;
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case ADD:
			printf("即将执行加法运算，请输入操作数：");
			scanf("%d %d", &x, &y);
			ret = Add(x, y);
			printf("%d\n", ret);
			break;
		case SUB:
			printf("即将执行减法运算，请输入操作数：");
			scanf("%d %d", &x, &y);
			ret = Sub(x, y);
			printf("%d\n", ret);
			break;
		case MUL:
			printf("即将执行乘法运算，请输入操作数：");
			scanf("%d %d", &x, &y);
			ret = Mul(x, y);
			printf("%d\n", ret);
			break;
		case DIV:
			printf("即将执行除法运算，请输入操作数：");
			scanf("%d %d", &x, &y);
			ret = Div(x, y);
			printf("%d\n", ret);
			break;
		case EXIT:
			printf("已退出计算机程序\n");
			break;
		default:
			printf("选择错误\n");
			break;
		}
	} while (input);
  return 0;
}
