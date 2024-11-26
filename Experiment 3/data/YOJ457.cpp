#include <iostream>
using namespace std;
int main()
{
    int n, x;
    int i, h;
    char k, l, p;
    cin >> n;
    int z;
    for (x = 1; x <= n; x++)
    {
        for(z=0;z<n-x;z++)
        {
            cout<<' ';
        }
        

        for (k = 0; k < x; k++)
        {

            l = 'A' + k;
            cout << l;
        }
        for (k = x - 1; k > 0; k--)
        {
            p = 'A' + k - 1;
            cout << p;
        }

        cout << endl;
    }

    return 0;
}