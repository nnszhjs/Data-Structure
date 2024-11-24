#include<bits/stdc++.h>
using namespace std;
int prime[100]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47};
int Isprime(int n);
int main()
{
    int a1,a2,b1,b2;
    cin>>a1>>a2>>b1>>b2;
    a1=a1*b2+b1*a2;
    a2=b2*a2;
    for(int i=0;i<15;i++)
    {
        while(a1%prime[i]==0&&a2%prime[i]==0)
        {
            a1=a1/prime[i];
            a2=a2/prime[i];
        }
        if(Isprime(a1)==1||Isprime(a2)==1)
        break;
    }
    cout<<a1<<'/'<<a2;
    return 0;
}
int Isprime(int n)
{
    if(n==1||n==2)
    return 1;
    for(int i=2;i<sqrt(n)+1;i++)
    {
        if(n%i==0)
        return 0;
    }
    return 1;
}