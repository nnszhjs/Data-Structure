#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n;
    int qujian[999];
    double lilv[999];
    int lirun;
    int flag;
    double jieguo = 0;

    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> qujian[i] >> lilv[i];
    cin >> lirun;
    if (qujian[0] == -1)
    {
        jieguo = lirun * lilv[0];
        printf("%.2lf",jieguo);
    }

    else
    {

        if (lirun <= qujian[0])
            jieguo = lirun * lilv[0];
        else if (lirun > qujian[n - 2])
        {
            jieguo = qujian[0] * lilv[0];
            for (int i = 1; i < n - 1; i++)
            {
                jieguo = jieguo + (qujian[i] - qujian[i - 1]) * lilv[i];
            }
            jieguo = jieguo + (lirun - qujian[n - 2]) * lilv[n - 1];
        }

        else
        {

            for (int i = 0; i < n - 2; i++)
            {
                if (lirun > qujian[i] && lirun <= qujian[i + 1])
                    flag = i + 1;
            }
            jieguo = qujian[0] * lilv[0];
            for (int i = 1; i < flag; i++)
            {
                jieguo = jieguo + (qujian[i] - qujian[i - 1]) * lilv[i];
            }
            jieguo = jieguo + (lirun - qujian[flag - 1]) * lilv[flag];
        }
        if (jieguo >= 0)
            printf("%.2lf", jieguo);
        else
            cout << "NO";
    }
    return 0;
}