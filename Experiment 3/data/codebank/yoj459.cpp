#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int main()
{
    double e=0,temp=1,pi=0;
    double jingdu=1;
    double n;
    cin>>e;
    for(int i=1;i<=e;i++)
    {
        jingdu=jingdu*0.1;
    }
    //cause of error:take sum as pi//
    for( n=2;abs(temp)>=jingdu;n++)
    {
        
        pi=pi+temp;
        temp=1.0/n/n;
        
    }
    pi=sqrt(pi*6.0);
    printf("%.3lf\n",pi);
    cout<<n;
    return 0;
}