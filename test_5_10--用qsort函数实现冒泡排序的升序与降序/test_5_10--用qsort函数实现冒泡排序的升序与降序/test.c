#define _CRT_SECURE_NO_WARNINGS
//////整型
//#include<stdio.h>
//#include<stdlib.h>
////升序
//int cmp_int1(const void* p1, const void* p2)
//{
//	return (*(int*)p1) - (*(int*)p2);
//}
////降序
//int cmp_int2(const void* p1, const void* p2)
//{
//	return (*(int*)p2) - (*(int*)p1);
//}
//void print(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[] = { 0,1,3,5,2,4,6,8,7,9 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	printf("排序前：");
//	print(arr, sz);
//	qsort(arr, sz, sizeof(arr[0]), cmp_int1);
//	printf("升序排序后：");
//	print(arr, sz);
//	qsort(arr, sz, sizeof(arr[0]), cmp_int2);
//	printf("降序排序后：");
//	print(arr, sz);
//}



///结构体：年龄和名字一个按降序排，一个按升序排
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct mov
{
	char name[30];
	int age;
};
//按年龄升序排
int cmp_byage(const void* p1, const void* p2)
{
	/*return (*(struct mov*)p1).age - (*(struct mov*)p2).age;*/
	return (((struct mov*)p1)->age - ((struct mov*)p2)->age);
}
//按名字降序排
int cmp_byname(const void* p1, const void* p2)//名字是字符串，用strcmp比较
{
	return strcmp(((struct mov*)p2)->name, ((struct mov*)p1)->name);
}
void print(struct mov arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%s：%d\n", arr[i].name,arr[i].age);
	}
	printf("\n");
}
int main()
{
	struct mov arr[] = { {"zhangsan",20},{"lisi",18},{"wangwu",19} };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("排序前：");
	print(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_byage);
	printf("按年龄升序排序后：");
	print(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_byname);
	printf("按名字降序排序后：");
	print(arr, sz);
}