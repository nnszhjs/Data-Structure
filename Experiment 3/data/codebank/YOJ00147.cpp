#include<iostream>
using namespace std;
int main()
{
    int Na,Nb,Nc,Nd; 
    int a,b,c,d;
    int sum1,sum2,sum3;
    char e,f,g;
    int ans=0;
    int s[9];
    s[1]=120;
    s[2]=40;
    s[3]=85;
    s[4]=50;
    s[5]=100;
    s[6]=140;
    s[7]=70;
    s[8]=100;
    cin>>noskipws;
    cin>>Na>>e>>Nb>>f>>Nc>>g>>Nd;
    for(a=1;a<=8;a++)
    {
        for(b=1;b<=8;b++)
        {
            for(c=1;c<=8;c++)
            {
                for(d=1;d<=8;d++)
                {
                    sum1=(s[a]>=Na)&&(s[b]>=Nb)&&(s[c]>=Nc)&&(s[d]>=Nd);
                    sum2=(a!=b)&&(a!=c)&&(a!=d)&&(b!=c)&&(b!=d)&&(c!=d);
                    sum3=sum2&&sum1;
                    if(sum3==1)
                    cout<<a<<' '<<b<<' '<<c<<' '<<d<<endl;
                    ans++;
                   
                    
                    
                   



                }
            }
        }
    }
    
    if(ans==0)
    cout<<"-1"<<endl;
    return 0;
}