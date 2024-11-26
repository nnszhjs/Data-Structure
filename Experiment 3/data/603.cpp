#include <bits/stdc++.h>
using namespace std;
int Map[200] = {0};
int used[1000] = {0};
int Count = 1;
int n, m;
int fix[200][500] = {0};
int ary[200] = {0};
int answer[1000] = {0};
void Try(int k, int flag);
void my_cout(int start);
int main()
{
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        cin >> fix[i][0];
        for (int j = 1; j <= fix[i][0]; j++)
        {
            cin >> fix[i][j];
            Map[fix[i][j]] = 1;
        }
    }
    int flag = 0;
    for (int i = 1; i <= n; i++)
    {
        if (Map[i] == 0)
        {
            ary[flag] = i;
            flag++;
        }
    }
    for (int i = -m; i < 0; i++)
    {
        ary[flag] = i;
        flag++;
    }
    flag--;
    cout<<flag<<endl;
    Try(0, flag+1);
    return 0;
}
void Try(int k, int flag)
{
    if (k == flag)
    {
        cout << Count << '.' << ' ';
        for (int i = 0; i <= flag; i++)
        {
            if (answer[i] > 0)
            {
                cout << answer[i] << ' ';
            }
            else
            {
                my_cout(answer[i]);
            }
        }
        Count++;
        cout << endl;
    }
    for (int i = 0; i <= flag; i++)
    {
        if (used[ary[i]] != 0)
            continue;
        else
        {
            used[ary[i]] = 1;
            k++;
            answer[k] = ary[k];
            Try(k, flag);
            k--;
            used[ary[i]] = 0;
        }
    }
    return;
}
void my_cout(int start)
{
    for (int i = 1; i <= fix[start + m][0]; i++)
    {
        cout << fix[start + m][i] << ' ';
    }
    return;
}
