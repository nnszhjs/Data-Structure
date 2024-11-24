#include <iostream>
using namespace std;
int main()
{
    int n, i, j;
    int m;
    char s[1001];
    int flag = 0;
    char np,chr[1001];
    cin >> noskipws;
    cin >> n >> np;
    for (i = 0; i < n; i++)
    {
        cin >> s[i + 1]>>chr[i+1];
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <( s[i + 1]-48); j++)
        {
            m = (s[i + 1]-48) % (j + 1);
            if (m == 0)
            {
                flag++;
            }
        }
        if (flag == 2)
            cout << "YES" << ' ';
        else
            cout << "NO" << ' ';
    }
    return 0;
}