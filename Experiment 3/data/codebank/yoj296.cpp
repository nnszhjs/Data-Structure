#include<bits/stdc++.h>
using namespace std;
int r1(double );
int r2(double );
int main()
{
    int n,k;
    cin>>n>>k;
    int K[8][8]={0};
    memset(K,0,sizeof(K));
    long long stu[n];
    double a[n][50];
    for(int i=0;i<n;i++)
    {
        cin>>stu[i];
        cin>>a[i][0];
        for(int j=1;j<=(int)a[i][0];j++)
            {
                cin>>a[i][j];
                K[r1(a[i][j])][r2(a[i][j])]++;
            }

    }
    for(int i=1;i<50;i++)
    {
        for(int j=1;j<50-i;j++)
        {
            if(K[j/7][j%7]>K[(j+1)/7][(j+1)%7])
            swap(K[j/7][j%7],K[(j+1)/7][(j+1)%7]);
        
            else if(K[j/7][j%7]==K[(j+1)/7][(j+1)%7]&&j/7>(j+1)/7)
            swap(K[j/7][j%7],K[(j+1)/7][(j+1)%7]);
        }
    }
    for(int i=1;i<8;i++)
    {
        for(int j=1;j<8;j++)
        {
            cout<<i<<'.'<<j<<' '<<K[i][j]<<endl;
        }
    }
    return 0;
}
int r2(double af)
{
    int tmp=(int)(af*10);
    return tmp%10;
}
int r1(double af)
{
    int tmp=(int)af;
    return tmp;
}