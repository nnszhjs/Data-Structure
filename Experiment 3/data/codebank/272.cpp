#include <bits/stdc++.h>
using namespace std;
int prime[1000001] = {0};
int Pr[800000] = {0};
int n;
struct stu
{
    int q;
    int p;
};
stu ans[500000];
int main()
{
    for (int i = 2; i <= 1000000; i++)
    {
        if (prime[i] == 0)
        {
            for (int j = 2 * i; j <= 1000000; j = j + i)
            {
                prime[j] = 1;
            }
        }
    }
    int flag = 0;
    for (int i = 2; i < 1000000; i++)
    {
        if (prime[i] == 0)
        {
            Pr[flag] = i;
            flag++;
        }
    }
    cin >> n;
    int a[n];
    int len = flag;
    flag = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        int tmp = len > a[i] ? a[i] : len;
        for (int j = 0; j < tmp; j++)
        {
            int m = a[i] - Pr[j];
            if (prime[m] == 0 && Pr[j] <= m)
            {
                ans[flag].p = Pr[j];
                ans[flag].q = m;
                flag++;
            }
        }
        cout << ans[0].p << "+" << ans[0].q << ' ';
        cout << ans[flag - 1].p << '+' << ans[flag - 1].q << ' ';
        cout << flag << endl;
        flag = 0;
    }
    return 0;
}