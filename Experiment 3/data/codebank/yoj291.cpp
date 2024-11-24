#include <bits/stdc++.h>
using namespace std;
int main()
{
    char f;
    int tmp = 0;
    cin >> f;
    char shu1[2100] = {'0'}, shu2[2100] = {'0'}, shu[2100] = {'0'};
    char tmp1[2100] = {'0'}, tmp2[2100] = {'0'};
    memset(shu1,'0',sizeof(shu1));
    memset(shu2,'0',sizeof(shu2));
    cin >> tmp1;
    cin >> tmp2;
    int len1 = strlen(tmp1);
    int len2 = strlen(tmp2);
    
    if (len1 < len2)
    {
        for (int i = 0; i <= len1; i++)
            shu1[i + len2 - len1 + 1] = tmp1[i];
        for (int i = 1; i <= len2; i++)
            shu2[i] = tmp2[i - 1];
    }
    else if (len1 > len2)
    {
        for (int i = 0; i <= len2; i++)
            shu2[i + len1 - len2 + 1] = tmp2[i];
        for (int i = 1; i <= len1; i++)
            shu1[i] = tmp1[i - 1];
    }
    else if (len1 == len2)
    {
        for (int i = 1; i <= len1; i++)
            shu1[i] = tmp1[i - 1];
        for (int i = 1; i <= len2; i++)
            shu2[i] = tmp2[i - 1];
    }
    int max = len1 > len2 ? len1 : len2;
    for (int i = max; i >= 0; i--)
    {
        shu[i] = ((shu1[i] - 48) + (shu2[i] - 48) + tmp);
        tmp = shu[i] / 10;
        shu[i] = shu[i] % 10;
    }
    /*if (shu[0]==48)
    {
        for (int i = 1; i <= max; i++)
            cout << shu[i]+0;
    }
    else
    {
        for (int i = 0; i <= max; i++)
            cout << shu[i]+0;
    }*/
    for (int i = 0; i <= max; i++)
            cout << shu[i]+0;
    return 0;
}