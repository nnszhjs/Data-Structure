#include <bits/stdc++.h>
using namespace std;
long long answer[99999] ={0};
long long sum1 = 0, sum2 = 0;
int flag = 0;
long long int Atoi(char string[], int left, int right)
{
    long long int num = 0;
    for (int i = left; i < right; i++)
    {
        num = num * 10 + string[i] - 48;
    }
    return num;
}
void Add(char ary[],int n,int I)//I=0;
{
    int len=strlen(ary);
    if(n==1&&I<len)
    {
        sum2+=Atoi(ary,I,len);
        answer[flag]=sum2;
        flag++;
        return;
    }
    
    for(int i=1;i<len;i++)
    {
        if(I<len-1)
        {
            int tmp=sum2;
            sum2+=Atoi(ary,I,I+i);
            Add(ary,n-1,I+i);
            sum2=tmp;
        }
    }
    return ;
}
int main()
{
    int m;
    cin >> m;
    char ary[100];
    cin >> ary;
    Add(ary,m+1,0);
    long long max = answer[0];
    for (int i = 0; i < 99999; i++)
        max = max > answer[i] ? max : answer[i];
    /*cout<<endl;
    for(int i=0;i<100;i++)
    cout<<answer[i]<<' ';
    cout<<endl;*/
    cout << max;
    return 0;
}