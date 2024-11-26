#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main()
{
    double a,b,q,c,s;
    cin>>a;
    cin>>b;
    cin>>c;
    q=(a+b+c)/2;
    s=sqrt(q*(q-a)*(q-b)*(q-c));
    cout<<fixed<<setprecision(2)<<s;
    return 0;
}