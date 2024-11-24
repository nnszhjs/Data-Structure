#include <bits/stdc++.h>
using namespace std;
int Map[4] = {0};
int a[4] = {0};
void Try(int n);
int main()
{
    for (int i = 0; i < 4; i++)
        cin >> a[i];
    int i = 0;
    int j = 0;
    /*for (int i = 0; i < 4; i++)
    {
        Map[i] = 1;
        for (int j = 0; j < 4; j++)
        {
            if (Map[j] != 1)
            {
                Map[j] = 1;
                Try(i, j);
            }
        }
        Map[i] = 0;
        Map[j] = 0;
    }*/
    //for(int i=0;i<4;i++)
    Try(0);
    return 0;
}
void Try(int n)
{
    if(Map[0]==1&&Map[1]==1&&Map[2]==1&&Map[3]==1)
    return;
    for(int i=0;i<4;i++)
    {
        Map[i]=1;
        
    }
}
/*int main()
{
    int a[4];
    cin >> a[0] >> a[1] >> a[2] >> a[3];
    int Map[4] = {0};
    for (int i = 0; i < 4; i++)
    {
        Map[i] = 1;
        for (int j = 0; j < 4; j++)
        {
            if (Map[i] = 0)
            {
                Map[j] = 1;

            }
        }
    }
}
 for (int i = 0; i < 4; i++)
    {
        Map[i] = 1;
        for (int j = 0; j < 4; j++)
        {
            if (Map[j] != 1)
            {
                Map[j] = 1;
                
            }
        }
    }*/