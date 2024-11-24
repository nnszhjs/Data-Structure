#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n[30];
    int i = 0;
    do
    {
        cin >> n[i];
        i++;
    } while (n[i - 1] != 0);
    int m[i-1]={0};
    for (int j = 0; j < i-1; j++)
    {
        m[j] = sqrt(n[j]);
    }
    //几组数据//
    int k = 0;
    m[0]=4;
    for (int j = 0; j < i-1; j++)
    { //每个数据的判断//
        int tmp = n[j];
        do
        {
            m[j] = m[j] - 1;
            tmp = n[j];
            
            if (m[j] == 1||m[j]==0)
            {
                cout << "no solution" << endl;
                break;
            }
            for (k = 0; k < m[j]; k++)
            {
                if ((tmp - 1) % m[j] != 0)
                    break;
                else
                    tmp = (tmp - 1) * (m[j] - 1) / m[j];
            }
            if (k == m[j]  && tmp % m[j] == 0)
            {
                cout << m[j] << endl;
                break;
            }

        } while (1);
    }
    return 0;
}
/*if((n[j]-1)/m[j]!=0)
        for(int k=0;k<m[j];k++)
        {
            if((n[j]-1)/m[j]!=0)
            {m[j]--;
            continue;}
            n[j]=(n[j]-1)*(m[j]-1)/m[j];

        }*/