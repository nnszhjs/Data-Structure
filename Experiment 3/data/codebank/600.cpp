#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int ans=d/a;
    int bottles=d/a,caps=d/a;
    while(bottles>=b||caps>=c)
    {
        while(bottles>=b)
        {
            bottles=bottles-b;
            bottles++;
            caps++;
            ans++;
        }
        while(caps>=c)
        {
            caps-=c;
            bottles++;
            caps++;
            ans++;
        }
    }
    cout<<ans;
    return 0;
    
}