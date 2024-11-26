#include<bits/stdc++.h>
using namespace std;
int main()
{
    unsigned int n,a,b;
    cin>>n;
    a=n<<16;
    b=n>>16;
    a=a|b;
    cout<<a;
    return 0;
}