#include<iostream>
using namespace std;
int main()
{
    char a,b,c,d,e,f,g,h,i,j;
    int sum,ans;
    char x,y,z;
    cin>>a>>x>>b>>c>>d>>y>>e>>f>>g>>h>>i>>z>>j;
    sum=(a-48)*1+(b-48)*2+(c-48)*3+(d-48)*4+(e-48)*5+(f-48)*6+(g-48)*7+(h-48)*8+(i-48)*9;
    ans=sum%11;
    if(j!='X')
    {
        if((j-48)==ans)
        cout<<"Right"<<endl;
        else if((j-48)!=ans&&ans==10)
        cout<<a<<x<<b<<c<<d<<y<<e<<f<<g<<h<<i<<z<<'X'<<endl;
        else if(ans!=10&&(j-48)!=ans)
        cout<<a<<x<<b<<c<<d<<y<<e<<f<<g<<h<<i<<z<<ans<<endl;
    }
    else
    {
        if((j-78)==ans)
        cout<<"Right"<<endl;
        
        else if(ans!=10&&(j-78)!=ans)
        cout<<a<<x<<b<<c<<d<<y<<e<<f<<g<<h<<i<<z<<ans<<endl;

    }
    return 0;
}