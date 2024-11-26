#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    char str[101];
    int i=0,ans=0;//"ans" is the corner of the last character//
    double a=0,e=0,j=0,o=0,u=0;//count the number of vowels//
    gets(str);
    //find the total number//
    while(str[i]!=0)
    {
        ans++;
        i++;
    }
    //count the number of vowels//
    for(i=0;i<ans;i++)
    {
        if(str[i]=='a'||str[i]=='A')
        a++;
        else if(str[i]=='e'||str[i]=='E')
        e++;
        else if(str[i]=='i'||str[i]=='I')
        j++;
        else if(str[i]=='o'||str[i]=='O')
        o++;
        else if(str[i]=='u'||str[i]=='U')
        u++;
    }
    a=a/ans*100;
    e=e/ans*100;
    j=j/ans*100;
    o=o/ans*100;
    u=u/ans*100;
    cout<<fixed<<setprecision(1)<<a<<'%'<<',';
    cout<<fixed<<setprecision(1)<<e<<'%'<<',';
    cout<<fixed<<setprecision(1)<<j<<'%'<<',';
    cout<<fixed<<setprecision(1)<<o<<'%'<<',';
    cout<<fixed<<setprecision(1)<<u<<'%';
    return 0;


}