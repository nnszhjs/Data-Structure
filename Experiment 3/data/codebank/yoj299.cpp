#include<iostream>
using namespace std;
int main()
{
    int n;
    int i,k;
    int mi=0;
    cin>>n;
    for(i=2;n>1;i++)
    {
        mi=0;
        if(n%i==0)
        {
        while(n%i==0)
        {
            n=n/i;
            mi++;
        }
        cout<<i<<":"<<mi<<endl;
        }

    }
}