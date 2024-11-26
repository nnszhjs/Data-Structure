#include<bits/stdc++.h>
using namespace std;
int main()
{
    int start=0,len,system;
    char str;
    cin>>str>>system>>len;
    if(str>='0'&&str<='9')
    start=str-'0';
    else if(str>='A')
    start=str-'A'+10;
    long long sum=0;
    for(int i=start;i<system;i++)
    {
        long long num=0;
        for(int j=0;j<len;j++)
        {
            int digit=(i+j)%system;
            num=num*system+digit;
        }
        sum+=num;
    }
    cout<<sum<<endl;
    long long tmp=sum;
    int a[99]={0};
    char b[99];
    int i=0;
    while(tmp!=0)
    {

        a[i]=tmp%system;
        tmp=tmp/system;
        i++;       
    }

    for(int j=i-1;j>=0;j--)
    {
        if(a[j]<=9)
        cout<<a[j];
        else if(a[j]==10)
        cout<<'A';
        else if(a[j]==11)
        cout<<'B';
        else if(a[j]==12)
        cout<<'C';
        else if(a[j]==13)
        cout<<'D';
        else if(a[j]==14)
        cout<<'E';
        else if(a[j]==15)
        cout<<'F'; 
    }
    return 0;
}