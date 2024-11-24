#include <bits/stdc++.h>
using namespace std;
int Add(int i, int j);
int main()
{
    double n;
    cin >> n;
    for (int i = 1; i <= n / 2 + 1; i++)
    {
        double m = (double)i *(double) i - (double)i + 2.0 * n;
        double y = (sqrt(1.0 + 4.0 * m) - 1) / 2.0;
        if (y-(int)y==0&&y<n)
        {
            cout << '[' << i << ',' << ' ' << (int)y << ']';
            cout << endl;
        }

    }
    return 0;
}
int Add(int i, int j)
{
    int sum = 0;
    int len = j - i + 1;
    sum = (i + j) * (j - i + 1) / 2;
    return sum;
}
