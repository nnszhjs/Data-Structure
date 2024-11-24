#include <iostream>
using namespace std;
int main()
{
    int a[10];
    int ans = 0;
    int m;
    for (int i = 0; i < 10; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i < 10; i++)
    {
        if (a[i] != 0)
        {
            ans = i;

            cout << i;

            break;
        }
    }
    
    for (int i = 0; i < a[0]; i++)
    {
        cout << '0';
    }
    if (a[ans] - 1 > 0)
    {
        for (int x = 0; x < a[ans] - 1; x++)
            cout << ans;
    }
    for (m = ans + 1; m < 10; m++)
    {
        if (a[m] != 0)
        {
            for (int p = 0; p < a[m]; p++)
                cout << m;
        }
    }
    return 0;
}