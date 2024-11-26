#include <bits/stdc++.h>
using namespace std;
int tran(char *start, int len);
int main()
{
    char str[30];
    gets(str);
    int len = strlen(str);
    for (int a = 1; a <= len; a++)
    {
        if ((a >= 2 && str[0] == '0') || tran(str, a) > 255)
            continue;
        for (int b = 1; b <= len - a; b++)
        {
            if ((b >= 2 && str[a] == '0') || tran(str + a, b) > 255)
                continue;
            for (int c = 1; c <= len - a - b; c++)
            {
                if ((c>=2&&str[a + b] == '0') || tran(str + a + b, c) > 255)
                    continue;
                for (int d = 1; d <= len - a - b - c; d++)
                {
                    if (((d>=2&&str[a + b + c] == '0' )|| tran(str + a + b + c, d) > 255) || a + b + c + d != len)
                        continue;
                    if (a + b + c + d == len)
                    {
                        for (int i = 0; i < a; i++)
                            cout << str[i];
                        cout << '.';
                        for (int i = a; i < a + b; i++)
                            cout << str[i];
                        cout << '.';
                        for (int i = a + b; i < a + b + c; i++)
                            cout << str[i];
                        cout << '.';
                        for (int i = a + b + c; i < a + b + c + d; i++)
                            cout << str[i];
                        cout << endl;
                    }
                }
            }
        }
    }
}
int tran(char *start, int len)
{
    int sum = 0;
    for (int i = 0; i < len; i++)
        sum = sum * 10 + (start[i] - 48);
    return sum;
}