#include<iostream>
#include<cstdio>
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;
int main()
{
    char str[100];
    int i,j,k,p,a,b,c,d;
    char num1[999],num2[999],num3[999],num4[999];
    int shu1,shu2,shu3,shu4;
    int sum=0;
    gets(str);
    int len=strlen(str);
    for(i=1;i<len;i++)
    {
        for(j=1;j<len;j++)
        {
            for(k=1;k<len;k++)
            {
                for(p=1;p<len;p++)
                {
                    sum=0;
                    if(i+j+k+p==len)
                    {
                        for(a=0;a<i;a++)
                        num1[a]=str[a];
                        shu1=atoi(num1);
                        for(b=0;b<j;b++)
                        num2[b]=str[b+i];
                        shu2=atoi(num2);
                        for(c=0;c<k;c++)
                        num3[c]=str[c+i+j];
                        shu3=atoi(num3);
                        for(d=0;d<p;d++)
                        num4[d]=str[d+i+j+k];
                        shu4=atoi(num4);
                        sum=shu1+shu2+shu3+shu4;
                        cout<<sum<<' ';
                        cout<<i<<j<<k<<p<<' '<<shu1<<' '<<shu2<<' '<<shu3<<' '<<shu4<<' '<<num1<<' '<<num2<<' '<<num3<<' '<<num4<<endl;

                    }
                }
            }
        }
    }
    cout<<len;
    return 0;

}