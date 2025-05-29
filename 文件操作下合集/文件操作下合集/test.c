#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//fwrite函数演示
//结构体示例
//struct S
//{
//	char name[20];
//	int age;
//	float score;
//};
//int main()
//{
//	FILE* ps = fopen("data.txt", "wb");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	struct S s = {"zhaoxiehao",18,85.5f};
//	if (fwrite(&s,sizeof(struct S),1, ps) != 1)
//	{
//		perror("fwrite");
//		return -1;
//	}
//
//	//关闭文件
//	fclose(ps);
//	ps == NULL;//避免变成野指针
//	return 0;
//}


////数组示例
//int main()
//{
//	FILE* ps = fopen("data.txt", "wb");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	int arr[] = { 1,2,3,4,5 };
//	if (fwrite(arr,sizeof(int),5, ps) != 5)
//	{
//		perror("fwrite");
//		return -1;
//	}
//
//	//关闭文件
//	fclose(ps);
//	ps == NULL;//避免变成野指针
//	return 0;
//}



////fread函数演示
////文件里是之前写出来的结构体信息
//struct S
//{
//	char name[20];
//	int age;
//	float score;
//};
//int main()
//{
//	FILE* ps = fopen("data.txt", "rb");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	struct S s = {0};
//	if (fread(&s, sizeof(struct S), 1, ps) != 1)
//	{
//		if (feof(ps))
//		{
//			printf("遇到了文件末尾\n");
//		}
//		else if (ferror(ps))
//		{
//			printf("读取错误");
//		}
//	}
//	else
//	{
//		printf("%s %d %f", s.name, s.age, s.score);
//	}
//
//	//关闭文件
//	fclose(ps);
//	ps == NULL;//避免变成野指针
//	return 0;
//}




////sprintf函数
//struct S
//{
//	char name[20];
//	int age;
//	float score;
//};
//int main()
//{
//	struct S s = { "zhaoxiehao",18,85.5f };
//	char buf[200] = { 0 };
//	sprintf(buf, "%s %f %d", s.name, s.score, s.age);
//	printf("%s",buf);//只能按上面sprintf的顺序来打印字符串
//	return 0;
//}





//sscanf函数
//struct S
//{
//	char name[20];
//	int age;
//	float score;
//};
//int main()
//{
//	struct S s = { "zhaoxiehao",18,85.5f };
//	char buf[200] = { 0 };
//	sprintf(buf, "%s %f %d", s.name, s.score, s.age);
//	printf("%s\n", buf);//只能按上面sprintf的顺序来打印字符串
//	
//	//这里buf里面已经有了数据了
//	struct S t = { 0 };
//	sscanf(buf, "%s %f %d", t.name, &(t.score), &(t.age));
//	printf("%s %d %f",t.name,t.age,t.score);//这里可以按printf里的顺序打印结构体的数据
//	return 0;
//}



//fseek函数
//int main()
//{
//	FILE* ps =fopen("data.txt","r");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//读文件
//	int ch = fgetc(ps);
//	printf("%c\n", ch);//a
//
//	//打印g
//	//fseek(ps, 6, SEEK_SET);
//	//fseek(ps, -3, SEEK_END);
//	fseek(ps, 5, SEEK_CUR);
//	//这里因为，上面读取字符的时候光标向前
//	//来到了a，所以偏移量是5
//	
//	ch = fgetc(ps);
//	printf("%c\n", ch);//g
//
//	//关闭文件
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}


//fseek，写数据
//int main()
//{
//	FILE* ps = fopen("data.txt", "w");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	fputs("abcdefghi", ps);
//	//先写不然后面无法执行
//
//	//把g修改成x，这里用fputs写完后光标在最后 
//	fseek(ps, -3, SEEK_END);
//	fputc('x', ps);//写'x'
//
//	//关闭文件
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}





//ftell函数
//我们来计算一下文件的字节数
//int main()
//{
//	FILE* ps = fopen("data.txt", "w");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	fputs("abcdefghi", ps);
//	//先写不然后面无法执行
//
//	//把g修改成x，这里用fputs写完后光标在最后 
//	fseek(ps, -3, SEEK_END);
//	fputc('x', ps);
//
//	//让光标来到最后，再算相对起始位置的偏移量
//	fseek(ps, 0, SEEK_END);
//	int c = ftell(ps);
//	printf("%d", c);
//	//关闭文件
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}


//rewind函数
//返回指针起始位置等效于fseek(ps, 0, SEEK_SET);
//int main()
//{
//	FILE* ps = fopen("data.txt", "w");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	fputs("abcdefghi", ps);
//	//先写不然后面无法执行
//
//	//把g修改成x ,这里用fputs写完后光标在最后
//	fseek(ps, -3, SEEK_END);
//	
//	fputc('x', ps);
//
//	//让光标来到最后，再算相对起始位置的偏移量
//	fseek(ps, 0, SEEK_END);
//	int c = ftell(ps);
//	printf("%d", c);
//
//	//让文件指针回起始位置,把a改成q;
//	rewind(ps);
//	fputc('q', ps);
//	//关闭文件
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}


////fflush
////冲刷缓冲区
//#include <stdio.h>
//#include <windows.h>
////VS2022 WIN11环境测试
//
//int main()
//{
//    FILE* pf = fopen("test.txt", "w");
//    fputs("abcdef", pf);//先将代码放在输出缓冲区
//    printf("睡眠10秒-已经写数据了，打开test.txt文件，发现文件没有内容\n");
//    Sleep(10000);
//    printf("刷新缓冲区\n");
//    fflush(pf);//刷新缓冲区时，才将输出缓冲区的数据写到文件（磁盘）
//
//    //注：fflush 在高版本的VS上不能使用了
//    printf("再睡眠10秒-此时，再次打开test.txt文件，文件有内容了\n");
//    Sleep(10000);
//    fclose(pf);
//    //注：fclose在关闭文件的时候，也会刷新缓冲区
//    pf = NULL;
//
//    return 0;
//}
//


////更新文件
int main()
{
	FILE* pf = fopen("test.txt", "w+");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件
	fputs("abcdefghi", pf);
	fflush(pf);//刷新缓冲区

	//读文件
	//先回到初始位置
	fseek(pf, 0, SEEK_SET);
	//rewind(pf);也可以
	int ch = fgetc(pf);
	printf("%c\n", ch);//a

	//abcdefghi，把def改成xxx
	//上面读完一个后，光标来到a后面，也就是b前面
	//离d的偏移量是2；
	fseek(pf, 2, SEEK_CUR);
	fputs("xxx", pf);
	//abcxxxghi
	fclose(pf);
	pf = NULL;

	return 0;
}