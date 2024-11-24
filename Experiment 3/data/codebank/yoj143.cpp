#include <bits/stdc++.h>
using namespace std;
int answer[100][20] = {0};
int flag = 0, p = 0;
int Map[11] = {0};
int tmp[20] = {0}, ans = 0, sum = 0;
int sum0 = 0;
int N, N0;
int Add(int ary[], int N)
{
    int tmp0[20];
    for (int k = 0; k < 20; k++)
        tmp0[k] = ary[k];
    for (int i = 0; i < N - 1; i++)
    {
        int temp[20] = {0};
        for (int k = 0; k < 20; k++)
            temp[k] = tmp0[k];
        for (int j = 0; j <= N0; j++)
        {
            tmp0[j] = temp[j] + temp[j + 1];
        }
    }
    return tmp0[0];
}
void Try(int N)
{
    int cc1 = Add(tmp, N0) == sum;
    if (N == 0 && cc1 == 1)
    {
        for (int i = 0; i < 20; i++)
            answer[flag][i] = tmp[i];
        flag++;
        p = 1;
        return;
    }
    if (N == 0 && cc1 != 1)
        return;
    if (p == 0)
    {
        for (int i = 1; i <= N0; i++)
        {
            if (Map[i] == 0)
            {
                tmp[ans] = i;
                ans++;
                Map[i] = 1;
                Try(N - 1);
                ans--;
                Map[i] = 0;
            }
        }
    }
    return;
}
int main()
{

    cin >> N >> sum;
    N0 = N;
    Try(N);
    /*for (int i = 0; i < 100; i++)
    {
        int sum = 0;
        for (int j = 0; j < N; j++)
        {
            sum = sum + answer[i][j];
        }
        if (sum)
    }*/
    /*for (int i = 0; i < 100; i++)
    {

        for (int j = 0; j < N; j++)
        {
            cout<<answer[i][j]<<' ';
        }
        cout<<"   ";
    }*/
    for (int j = 0; j < N; j++)
    {
        cout << answer[0][j] << ' ';
    }
    return 0;
}