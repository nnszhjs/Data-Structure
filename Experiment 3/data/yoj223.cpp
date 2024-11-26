#include<bits/stdc++.h>
using namespace std;
void transform(char ary[],int n);
int main()
{
    char secret[10];
    cin>>secret;
    transform(secret,strlen(secret));
    return 0;
}
void transform(char ary[],int n)
{
    if(n==2)
    {
        cout<<ary[0];
        cout<<ary[1];
        return;
    }
    cout<<ary[0];
    char tmp=ary[1];
    for(int i=0;i<n-2;i++)
        ary[i]=ary[i+2];
    ary[n-2]=tmp;
    transform(ary,n-1);
    return;
}