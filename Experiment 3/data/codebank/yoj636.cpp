#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n, score = 0;
    cin >> n;
    int x[n][6] = {0}, a[n] = {0}, b[n] = {0}, c[n] = {0}, d[n] = {0}, e[n] = {0}, f[n] = {0};
    for (int j = 0; j < n; j++)
    {
        for (int k = 0; k < 6; k++)
        {
            cin >> x[j][k];
            if (x[j][k] == 1)
                a[j]++;
            else if (x[j][k] == 2)
                b[j]++;
            else if (x[j][k] == 3)
                c[j]++;
            else if (x[j][k] == 4)
                d[j]++;
            else if (x[j][k] == 5)
                e[j]++;
            else if (x[j][k] == 6)
                f[j]++;
        }
           
        if((d[j] == 4 && a[j] == 2)||(d[j] == 6)||(a[j] == 6)||(b[j] == 6)||(d[j] >= 5)||(b[j] >= 5)||(d[j] >= 4)||(a[j] == 1 && b[j] == 1 && c[j] == 1 && d[j] == 1 && e[j] == 1 && f[j] == 1)||(d[j] >= 3)||(b[j] >= 2)||(d[j] >= 2)||(d[j] >= 1))
        {
            if (d[j] == 4 && a[j] == 2)
            {
                score = score + 2048;
                continue;
            }
            else if (d[j] == 6)
            {
                score = score + 1024;
                continue;
            }
            else if (a[j] == 6)
            {
                score = score + 512;
                continue;
            }
            else if (b[j] == 6)
            {
                score = score + 256;
                continue;
            }
            else if (d[j] >= 5)
            {
                score = score + 128;
                continue;
            }
            else if (b[j] >= 5)
            {
                score = score + 64;
                continue;
            }
            else if (d[j] >= 4)
            {
                score = score + 32;
                continue;
            }
            else if (a[j] == 1 && b[j] == 1 && c[j] == 1 && d[j] == 1 && e[j] == 1 && f[j] == 1)
            {
                score = score + 16;
                continue;
            }
            else if (d[j] >= 3)
            {
                score = score + 8;
                continue;
            }
            else if (b[j] >= 4)
            {
                score = score + 4;
                continue;
            }
            else if (d[j] >= 2)
            {
                score = score + 2;
                continue;
            }
            else if (d[j] >= 1)
            {
                score = score + 1;
                continue;
            }
        }
        else
        break;
    }
    cout<<setbase(16)<<score;
    return 0;
}
/*mistake1:if()'=='to'='
mistake2:carelessly copy data */