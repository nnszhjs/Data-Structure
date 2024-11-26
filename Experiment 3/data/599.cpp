#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int tmp=n;
    char put;
    if(n<10)
    put=char(n+48);
    else
    put=char(n+55);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
            cout << ' ';
        for (int k = 0; k < 2 * tmp - 1; k++)
            cout <<put;
        tmp--;
        cout << endl;
    }
    return 0;
}