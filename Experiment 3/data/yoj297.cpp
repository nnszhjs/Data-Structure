#include <iostream>
using namespace std;
int main()
{
    const char *day[8] = {"0", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int d1, d2;
    cin >> d1 >> d2;
    if (d1 < 7)
        cout << day[d1 + 1] << endl;
    else
        cout << day[1] << endl;
    if (d2 > 1)
        cout << day[d2 - 1] << endl;
    else
        cout << day[7] << endl;
    return 0;
}