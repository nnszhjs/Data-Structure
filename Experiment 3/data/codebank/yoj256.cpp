#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int main()
{
    int n,i,m;
    cin>>n;
    for(i=n;i>=1;i--)
    {
        m=n/i;
        if(n%i==0)
            cout<<m<<" ";

    }
    return 0;

}