#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int a[n][m] = {0};
    int b[m] = {0};
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> a[i][j];
            if (a[i][j] == 1)
                b[j] = 1;
        }
    }
    int flag = 0;
    int ans=0;
    for (int i = 0; i < m; i++)
    {
        while (b[i] != 1&&i<m)
        {
            flag++;
            i++;
        }
        if(flag*n%2==0)
        ans+=flag*n/2;
        else
        ans+=flag*n/2+1;
        flag=0;
    }
    cout<<ans;
}