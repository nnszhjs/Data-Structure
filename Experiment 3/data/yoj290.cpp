#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 0, min = 191, flag = 0, ans = 0, tmp = 0, p = 0, i, k, j, shu[999] = {0};
    cin >> n;
    int r[n][110] = {0};
    for (int j = 0; j < n; j++)
    {
        cin >> r[j][0];
        for (int i = 1; i <= r[j][0]; i++)
            cin >> r[j][i];
    }
    for (int i = 0; i < n; i++)
        min = min < r[i][0] ? min : r[i][0];
    for (int i = 0; i < n; i++)
    {
        if (r[i][0] == min)
        {
            tmp = i;
            break;
        }
    }

    for (i = 1; i <= r[tmp][0]; i++)
    {
        flag = 0;

        for (k = 0; k < n; k++)
        {
            for (j = 1; j <= r[k][0]; j++)
            {
                if (r[tmp][i] == r[k][j])
                {
                    flag++;
                    break;
                }
            }
        }
        if (flag == n)
        {
            shu[p] = r[tmp][i];
            // cout << r[tmp][i] << ' ';//
            ans++;
            p++;
        }
    }
    for (int x = 0; x < p; x++)
    {
        for (int y = 0; y < p - x - 1; y++)
        {
            if (shu[y] > shu[y + 1])
               { int temp = shu[y];
            shu[y] = shu[y + 1];
            shu[y + 1] = temp;}
        }
    }
    if (ans == 0)
        cout << "NO";
    else
        for (int x = 0; x < p; x++)
            cout << shu[x] << ' ';
    return 0;
}