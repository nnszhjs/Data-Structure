#include <bits/stdc++.h>
using namespace std;
int Is_int(char *str, int len);
int Is_double(char *str, int len);
int trans(char *str, int len);
long long qz(char *str, int len);
void trans0(char *str, int len);
int flag = 0;
int ans = 0, ans1 = 0;
int main()
{
    char str[1100];
    gets(str);
    int len = strlen(str);
    if (Is_int(str, len) == 1)
    {
        int tmp=trans(str, len);
        if (ans1 == 1)
        {
            cout << '-';
            cout << tmp - 1;
        }
        else
            cout <<tmp + 1;
    }
    else if (Is_double(str, len) == 1)
    {
        int tmp=qz(str,len);
        if (ans == 1)
            cout << '-';
        cout << tmp;
    }
    else
    {
        trans0(str, len);
        cout << str;
    }
    return 0;
}
int Is_int(char *str, int len)
{
    if (str[0] == '-')
    {
        ans1 = 1;
        
    }
    for (int i = ans1; i < len; i++)
    {
        if (str[i] == '.')
            flag = 1;
        if (str[i] < 48 || str[i] > 57)
            return 0;
    }
    return 1;
}
int Is_double(char *str, int len)
{
    return flag;
}
int trans(char *str, int len)
{
    int sum = 0;
    for (int i = ans1; i < len; i++)
    {
        sum = sum * 10 + (str[i] - 48);
    }
    return sum;
}
long long qz(char *str, int len)
{

    if (str[0] == '-')
    {
        ans = 1;
    }
    int i = 0;
    while (str[i] != '.')
        i++;
    if (i == 0)
        return 0;
    long long sum = 0;
    for (int j = ans; j < i; j++)
    {
        sum = sum * 10 + str[j] - 48;
    }
    return sum;
}
void trans0(char *str, int len)
{
    for (int i = 0; i < len; i++)
    {
        if (str[i] >= 97 && str[i] <= 122)
            str[i] = (char)(str[i] - 32);
    }
    return;
}