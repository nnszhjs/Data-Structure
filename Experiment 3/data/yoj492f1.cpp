#include <iostream>
#include <cstdio>
#include <stdio.h>
#include <string.h>
#include <memory.h>
#include <stdlib.h>
using namespace std;
int main()
{
    char str[100];
    int i, j, k, p, a, b, c, d;
    char num1[999] = {0}, num2[999] = {0}, num3[999] = {0}, num4[999] = {0};
    int shu1, shu2, shu3, shu4;
    int sum[999] = {0};
    int x = 0;

    gets(str);
    int len = strlen(str);
    for (i = 1; i < len; i++)
    {
        for (j = 1; j < len; j++)
        {
            for (k = 1; k < len; k++)
            {
                for (p = 1; p < len; p++)
                {

                    if (i + j + k + p == len)
                    {
                        for (a = 0; a < i; a++)
                            num1[a] = str[a];
                        shu1 = atoi(num1);
                        memset(num1, 0, sizeof(num1));

                        for (b = 0; b < j; b++)
                            num2[b] = str[b + i];
                        shu2 = atoi(num2); //注意这里用的是atoi函数//
                        memset(num2, 0, sizeof(num2));
                        for (c = 0; c < k; c++)
                            num3[c] = str[c + i + j];
                        shu3 = atoi(num3);
                        memset(num3, 0, sizeof(num3));
                        for (d = 0; d < p; d++)
                            num4[d] = str[d + i + j + k];
                        shu4 = atoi(num4);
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
    int temp;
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
    for (int y = 0; y < x; y++)
    {
        cout << sum[y] << ' ';
    }
    return 0;
}