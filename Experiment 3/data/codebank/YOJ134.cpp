#include <iostream>
using namespace std;
int main()
{
    int N;
    int t = 0;
    int flag = 1;
    int num[200];
    char p;
    cin >> noskipws;
    cin >> N >> p;
    int k;
    char s[200];
    char chr[200];

    int m1, m2, m3, m4;
    int sum[10000], sum1[10000], sum2[10000], sum3[10000], sum4[10000];
    int Sum[10000], Sum1[10000], Sum2[10000], Sum3[10000], Sum4[10000];

    for (k = 0; k < N; k++)
    {
        cin >> s[k * 10 + 1] >> s[k * 10 + 2] >> s[k * 10 + 3] >> s[k * 10 + 4] >> chr[k * 10 + 1] >> s[k * 10 + 5] >> chr[k * 10 + 2] >> s[k * 10 + 6] >> chr[k * 10 + 3];
    }

    for (k = 0; k < N; k++)
    {
        num[k * 10 + 1] = s[k * 10 + 1] - 48;
        num[k * 10 + 2] = s[k * 10 + 2] - 48;
        num[k * 10 + 3] = s[k * 10 + 3] - 48;
        num[k * 10 + 4] = s[k * 10 + 4] - 48;
        num[k * 10 + 5] = s[k * 10 + 5] - 48;
        num[k * 10 + 6] = s[k * 10 + 6] - 48;
    }

    for (m1 = 1; m1 <= 9; m1++)
    {
        for (m2 = 0; m2 <= 9; m2++)
        {
            for (m3 = 0; m3 < 10; m3++)
            {
                for (m4 = 0; m4 < 10; m4++)
                {
                    for (k = 0; k < N; k++)
                    {
                        Sum1[t] = (m1 == num[k * 10 + 1]) || (m1 == num[k * 10 + 2]) || (m1 == num[k * 10 + 3]) || (m1 == num[k * 10 + 4]);
                        Sum2[t] = (m2 == num[k * 10 + 1]) || (m2 == num[k * 10 + 2]) || (m2 == num[k * 10 + 3]) || (m2 == num[k * 10 + 4]);
                        Sum3[t] = (m3 == num[k * 10 + 1]) || (m3 == num[k * 10 + 2]) || (m3 == num[k * 10 + 3]) || (m3 == num[k * 10 + 4]);
                        Sum4[t] = (m4 == num[k * 10 + 1]) || (m4 == num[k * 10 + 2]) || (m4 == num[k * 10 + 3]) || (m4 == num[k * 10 + 4]);
                        Sum[t] = Sum1[t] + Sum2[t] + Sum3[t] + Sum4[t];
                        sum1[t] = (m1 == num[k * 10 + 1]);
                        sum2[t] = (m2 == num[k * 10 + 2]);
                        sum3[t] = (m3 == num[k * 10 + 3]);
                        sum4[t] = (m4 == num[k * 10 + 4]);
                        sum[t] = sum1[t] + sum2[t] + sum3[t] + sum4[t];
                        if ((Sum[t] == num[k * 10 + 5]) && (sum[t] == num[k * 10 + 6]))
                        {
                            cout << m1 << m2 << m3 << m4 << endl;
                        }

                        t++;
                    }
                }
            }
        }
    }

    return 0;
}