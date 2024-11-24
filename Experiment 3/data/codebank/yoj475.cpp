#include <iostream>
using namespace std;
int main()
{
    int len1=0,len2=0,num1[20]={0},num2[20]={0};
    int i=0;
    //enter the first group of numbers//
    cin>>num1[i];
    do
    {
        len1++;//compute the len1//
        i++;
        cin>>num1[i];
       
    } while (num1[i]!=-1);
    cout<<len1<<endl;
    //enter the second group of numbers//
    i=0;
    cin>>num2[i];
    do
    {
        len2++;
        i++;
        cin>>num2[i];
       
    } while (num2[i]!=-1);
    cout<<len2<<endl;
    //find the first different number//
    int min;
    min=(len1<len2)?len1:len2;
    i=0;
    int flag=1;//corner mark//
    for(i=0;i<min;i++)
    {
        if(num1[i]==num2[i])
            flag++;
        else
        break;
    }
    //output result//
    if(len1==len2&&flag==min+1)
    cout<<'0';
    else if(len1==len2&&flag<min+1)
    cout<<num1[flag-1]-num2[flag-1];
    else if(len1!=len2&&flag==min+1)
    cout<<"Not Comparable";
    else if(len1!=len2&&flag<min+1)
    cout<<num1[flag-1]-num2[flag-1];
    return 0;
}