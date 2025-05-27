#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//// fprintf函数演示
//struct stu
//{
//	char name[30];
//	int age;
//	float score;
//};
//int main()
//{
//	struct stu s = { "zhangsan",18,95.5f};
//	FILE* fp = fopen("data.txt", "w");
//	if (fp == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写文件
//	fprintf(fp, "%s %d %f", s.name, s.age, s.score);
//
//	//关闭文件
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}


//fsanf函数演示
struct stu
{
	char name[30];
	int age;
	float score;
};
int main()
{
	struct stu s = { 0 };
	FILE* fp = fopen("data.txt", "r");
	if (fp == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件
	fscanf(fp, "%s %d %f", s.name, &(s.age), &(s.score));
	fprintf(stdout, "%s %d %f", s.name, s.age, s.score);
	//打印数据在stdout
	
	//关闭文件
	fclose(fp);
	fp = NULL;
	return 0;
}