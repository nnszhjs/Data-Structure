#include<iostream>
#include<string.h>
#include<iomanip>
using namespace std;

int main()
{
    
    double w;
    char str[3];
    cin>>w>>str;
    int temp;
    temp=strcmp(str,"kg");
    if(temp==0)
    {
        cout<<fixed<<setprecision(3)<<w*2.20462262<<"lb";
    }
    else
    {
        cout<<fixed<<setprecision(3)<<w*453.59237/1000<<"kg";
    }
    return 0; 
    
}