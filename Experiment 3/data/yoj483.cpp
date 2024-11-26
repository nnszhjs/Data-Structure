#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c, d, e;
    int min = 999999;
    int cc1 = 0;
    int sum = 0;
    cin >> sum;
    for (a = 1; a < 6; a++)
    {
        for (b = 1; b < 6; b++)
        {
            for (c = 1; c < 6; c++)
            {
                for (d = 1; d < 6; d++)
                {
                    for (e = 1; e < 6; e++)
                    {

                        int n[5] = {a, b, c, d, e};
                        cc1 = a + b + c + d + e == 15 && a != b && a != c && a != d && a != e && b != c && b != d && b != e && c != d && c != e && d != e;
                        for (int i = 0; i < 4; i++)
                        {
                            n[0] = n[1] + n[0];
                            n[1] = n[1] + n[2];
                            n[2] = n[2] + n[3];
                            n[3] = n[3] + n[4];
                        }
                        if (cc1 == 1 && n[0] == sum)
                           { cout << a <<' '<< b <<' '<< c <<' '<< d <<' '<< e << ' ';
                           sum=999;
                           }
                    }
                }
            }
        }
    }
    return 0;
}

/*
for(a=1;a<6;a++)
{
    for(b=1;b<6;b++)
    {
        for(c=1;c<6;c++)
        {
            for(d=1;d<6;d++)
            {
                for(e=1;e<6;e++)
                {

                    int tmp=a*10000+b*1000+c*100+d*10+e;
                    cc1=a+b+c+d+e==15&&a!=b&&a!=c&&a!=d&&a!=e&&b!=c&&b!=d&&b!=e&&c!=d&&c!=e&&d!=e;
                   if(cc1==1)
                   {
                       cout<<a<<b<<c<<d<<e<<' ';
                        int num1[5]={a,b,c,d,e};
                       for(int i=0;i<4;i++)
                       {
                           a=a+b;
                           b=b+c;
                            c=c+d;
                            d=d+e;
                       }
                       if(a==sum)
                       {
                         cout<<num1[0]<<' '<<num1[1]<<' '<<num1[2]<<' '<<num1[3]<<' '<<num1[4];
                         sum=99999;
                       }

                   }

                }
            }
        }
    }
}
/* int num[4];
int p=4;
do
{

    num[p]=min%10;
    min=min/10;
    p--;


} while (min!=0);
for(int j=0;j<5;j++)
{
    cout<<num[j]<<' ';
}*/
