#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n,ans=0,a=0,b=0,c=0,e=0,max=0,i=0;
    double d=0.0;
    int flag=0;
    cin>>n;
    int num[n]={0};
    for(int j=0;j<n;j++)
    cin>>num[j];
    for(i=0;i<n;i++)
    {
        if(num[i]%5==0&&num[i]%2==0)
        a=a+num[i];
        else if(num[i]%5==1)
        {
           
             flag++;
            b=-b+num[i];
        }
        else if(num[i]%5==2)
        {
            c++;
        }
        else if(num[i]%5==3)
        {
            d=d+num[i];
            ans++;
        }
        else if(num[i]%5==4)
        {
            max=(max>num[i])?max:num[i];
        }
    }
    if(a==0)
    cout<<"N"<<' ';
    else
    cout<<a<<' ';
    if(b==0)
    cout<<"N"<<' ';
    else if(flag%2==0)
    cout<<-b<<' ';
    else if(flag%2==1)
    cout<<b<<' ';
    if(c==0)
    cout<<"N"<<' ';
    else
    cout<<c<<' ';
    if(d==0)
    cout<<"N"<<' ';
    else
    cout<<fixed<<setprecision(1)<<d/ans<<' ';
    if(max==0)
    cout<<"N"<<' ';
    else
    cout<<max;
    return 0;

}