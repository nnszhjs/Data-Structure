#include <bits/stdc++.h>
using namespace std;
int prime[1000001] = {0};
/*int Isprime(int x)
{
    if (x == 2)
        return 1;
    for (int i = 2; i < sqrt(x) + 1; i++)
    {
        if (x % i == 0)
            return 0;
    }
    return 1;
}*/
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
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        int flag = 0;
        for (int j = 2; j <= a[i] / 2; j++)
        {
            if (prime[j] == 0 && prime[a[i] - j] == 0)
            {
                ans[flag].p = j;
                ans[flag].q = a[i] - j;
                flag++;
            }
        }
        cout << ans[0].p << "+" << ans[0].q << ' ';
        cout << ans[flag - 1].p << '+' << ans[flag - 1].q << ' ';
        cout << flag << endl;
    }
    return 0;
}
/*for (int i = 3; i < 1000001; i = i + 2)
{
int flag = 0;
for (int j = 2; j <= sqrt(i); j++)
{
if (i % j == 0)
{
 break;
}
}
if (flag == 0)
{
prime[a] = i;
a++;
}
}
for (int i = 0; i < a; i++)
printf("%d ", prime[i]);
*/