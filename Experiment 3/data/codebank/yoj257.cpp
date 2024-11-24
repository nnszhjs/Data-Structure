#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int main()
{
    double S,K,n;
    S=0;
    n=0;
    cin>>K;
    while(S<=K)
    {
        n=n+1;
        S=S+1/n;
        
    }
    printf("%.0lf",n);

    return 0;

}