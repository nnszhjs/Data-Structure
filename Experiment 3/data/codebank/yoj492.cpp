#include <iostream>
#include <cstdio>
#include <stdio.h>
#include <string.h>
#include <memory.h>
#include <stdlib.h>
using namespace std;
long long int Atoi(char string[999]); //库函数的atoi只能转化int范围内的，所以自己写一个a2i//
int main()
{
    char str[100]; //存放数字//
    long long i, j, k, p, a, b, c, d;
    char num1[999] = {0}, num2[999] = {0}, num3[999] = {0}, num4[999] = {0}; //存放str字符串中被加号切割开的四部分数（仍是char）//
    long long shu1, shu2, shu3, shu4;                                        //存放转化后的四个数//
    long long sum[999] = {0};                                                //存四个数的和//
    int x = 0;

    gets(str);
    int len = strlen(str);
    //将字符串分为四个部分//
    for (i = 1; i < len; i++)
    {
        for (j = 1; j < len; j++)
        {
            for (k = 1; k < len; k++)
            {
                for (p = 1; p < len; p++)
                {

                    if (i + j + k + p == len)
                    { //将四部分字符串分别存储，利用Atoi转化//
                        for (a = 0; a < i; a++)
                            num1[a] = str[a];
                        shu1 = Atoi(num1);
                        memset(num1, 0, sizeof(num1));

                        for (b = 0; b < j; b++)
                            num2[b] = str[b + i];
                        shu2 = Atoi(num2);
                        memset(num2, 0, sizeof(num2));
                        for (c = 0; c < k; c++)
                            num3[c] = str[c + i + j];
                        shu3 = Atoi(num3);
                        memset(num3, 0, sizeof(num3));
                        for (d = 0; d < p; d++)
                            num4[d] = str[d + i + j + k];
                        shu4 = Atoi(num4);
                        memset(num4, 0, sizeof(num4));

                        sum[x] = shu1 + shu2 + shu3 + shu4;
                        x++;
                        // cout << sum << ' ';
                        /*cout << i << j << k << p << ' ' << shu1 << ' ' << shu2 << ' ' << shu3 << ' ' << shu4 << ' ' << num1 << ' '
                        << num2 << ' ' << num3 << ' ' << num4 << endl;*/
                    }
                }
            }
        }
    }
    // cout << len;
    //冒泡
    long long temp;
    for (int y = 0; y < x - 1; y++)
    {
        for (int t = 0; t < x - 1 - y; t++)
        {
            if (sum[t] < sum[t + 1])
            {
                temp = sum[t];
                sum[t] = sum[t + 1];
                sum[t + 1] = temp;
            }
        }
    }
    //输出
    for (int y = 0; y < x; y++)
    {
        cout << sum[y] << ' ';
    }
    return 0;
}
//自己的Atoi//
long long int Atoi(char string[999])
{
    int len = strlen(string);
    long long int num = 0;
    for (int i = 0; i < len; i++)
    {
        num = num * 10 + string[i] - 48;
    }
    return num;
}
