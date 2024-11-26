#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double y, x, sinx, a, e, m = 1;
    double pi = 3.1415926;
    cin >> y >> e;
    x = (y > 0) ? y : (-1 * y);
    while (x > 2 * pi)
    {
        x = x - 2 * pi;
    }

    a = x;
    int i = -1;
    sinx = x;
    for (int n = 3; m >= e; n = n + 2)
    {
        a = a * x / (n)*x / (n - 1);
        m = a;

        sinx = sinx + i * a;
        i = -1 * i;
    }
    sinx = (y > 0) ? sinx : (-1 * sinx);
    cout << sinx;

    return 0;
}
