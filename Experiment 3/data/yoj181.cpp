#include<iostream>
using namespace std;
int main()
{
    int n=0,A=0,B=0;
    int i;
    int jieguo;
    cin>>A>>B>>n;
    int f1=1,f2=1;
    for(i=0;i<n-2;i++)
    {
        jieguo=(A*f2+B*f1)%7;
        f1=f2;
        f2=jieguo;
    }
    cout<<jieguo;
    return 0;


}