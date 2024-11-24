#include <bits/stdc++.h>
using namespace std;
char str[990000][220];
int main()
{
    int n;
    char str1[10];
    int m;
    cin >> n;
    //getchar();
    cin>>str1;
    cin >> m;
    
    getchar();
    for (int i = 0; i < n; i++)
    {
        //getchar();
        gets(str[i]);
        //getchar();
    }
    if (strcmp(str1,"head")==0)
    {
        for (int i = 0; i < m; i++)
        {
            puts(str[i]);
            //cout << endl;
        }
    }
    else
    {
        for (int i = n - m; i <n; i++)
        {
            puts(str[i]);
            //cout << endl;
        }
    }
    return 0;
}
