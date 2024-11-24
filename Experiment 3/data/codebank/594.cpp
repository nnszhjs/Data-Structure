#include<bits/stdc++.h>
using namespace std;
struct stu
{
    int exist=0;
    int x;
    int y;
};
stu a[1099990];
int main()
{
    
    int n;
    cin>>n;
    int p;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>p;
            a[p].exist=1;
            a[p].x=i;
            a[p].y=j;
        }
    }
    int m;
    cin>>m;
    for(int i=0;i<m;i++)
    {
        cin>>p;
        if(a[p].exist==1)
        {
            cout<<a[p].x<<' '<<a[p].y<<endl;
        }
        else
        cout<<"-1"<<endl;
    }
    return 0;
}