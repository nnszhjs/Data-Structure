#include <bits/stdc++.h>
using namespace std;
int n, m;
int ary[60][60];
int a[60][60];
int main()
{
    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> ary[i][j];
    }
    int x;
    cin >> x;
    x = x / 90;
    if (x > 0)
        x = x % 4;
    if (x < 0)
    {
        while (x < 0)
        {
            x = x + 4;
        }
    }
    for (int i = 0; i < x; i++)
    {
        
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                a[i][j] = ary[n-1-j][i];
            }
        }
        
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                ary[i][j] = a[i][j];
            }
        }
        swap(n, m);
    }
    //swap(n, m);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << ary[i][j] << ' ';
        }
        cout << endl;
    }
    
    return 0;
}
