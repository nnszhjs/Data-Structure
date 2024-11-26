#include<bits/stdc++.h>
using namespace std;
int main()
{
    int start=0,len;
    char str;
    cin>>str>>len;
    if(str-'0'<10)
    {
        start=str-'0';
    }
    else
    {
        start=str-'A'+10;
    }
    long long sum=0;
    for(int i=start;i<16;i++)
    {
        int num=0;
        for(int j=0;j<len;j++)
        {
            int digit=(i+j)%16;
            num=num*16+digit;
        }
        sum+=num;
    }
    cout<<sum;
}