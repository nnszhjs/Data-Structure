#include <iostream>
#include <cmath>
using namespace std;
int getpower(int &x, int &y)
{
    if (y < 0)
        return 0;
    int tmp = x;
    if (y == 0)
        return 1;
    for (int i = 0; i < y - 1; i++)
    {
        tmp *= x;
    }

    return tmp;
}
double getpower(double &x, int &y)
{
    if (y == 0)
        return 1;

    double tmp = x;
    if (y > 0)
    {
        for (int i = 0; i < y - 1; i++)
        {
            tmp *= x;
        }
        return tmp;
    }
    if(y<0)
    {
         for (int i = 0; i < -y-1; i++)
        {
            tmp *= x;
        }
        return 1/tmp;
    }
    return 0;
}
int main()
{
    int a, m;
    double b;
    cin >> a >> b >> m;
    cout << getpower(a, m) << " ";
    cout << getpower(b, m);
    return 0;
}