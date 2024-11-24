#include<iostream>
#include<cstdio>
#include<memory.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x[n][2*n+1]={0};
    
    x[0][n]=1;
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<2*n;j++)
        {
            x[i][j]=x[i-1][j-1]+x[i-1][j+1];
        }
    }
    cout<<x[1][n+1]<<endl;
    for(int i=1;i<n;i++)
    {
        for(int j=n-i;j<=n+i;j=j+2)
        {
            printf("%-10d",x[i][j]);
            
        }
        cout<<endl;
    }
    return 0;
}