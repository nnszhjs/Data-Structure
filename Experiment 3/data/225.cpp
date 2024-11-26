// Query函数参数说明
// int n, 表示学生总人数
// char *id 指向待查学生学号的字符指针
// int *prk 存放查询结果的地址
//================程序开始===================
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
using namespace std;

// TODO ...
void Query(int n, char stu_id[], int *rank);

int main()
{

	char stu_id[21]; //学生学号，以字符表示
	int rank = 0;	 //名次
	int n;			 //总人数

	scanf("%d%s", &n, stu_id);
	Query(n, stu_id, &rank);

	printf("%d\n", rank);
	return 0;
}
void Query(int n, char stu_id[], int *rank)
{
	struct stu0
	{
		char id[21];
		int score;
	};

	stu0 stu[300];
	for (int i = 0; i < n; i++)
	{
		cin >> stu[i].id;
		cin >> stu[i].score;
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if (stu[j].score < stu[j + 1].score)
			{
				stu0 tmp;
				tmp = stu[j];
				stu[j] = stu[j + 1];
				stu[j + 1] = tmp;
			}
		}
	}
	int flag = 0;
	for (int i = 0; i < n; i++)
	{
		if (strcmp(stu[i].id, stu_id) == 0)
		{
			flag = i;
			break;
		}
	}
	while(stu[flag-1].score==stu[flag].score)
	flag--;
	*rank=flag+1;
	return;
}
