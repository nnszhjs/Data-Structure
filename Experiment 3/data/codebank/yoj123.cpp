#include<bits/stdc++.h>
using namespace std;
void move(int n,char a,char b,char c);
int flag=1;
int main()
{
    int n;
    cin>>n;
    move(n,'a','b','c');
    cout<<flag-1;
    return 0;
}

void move(int n,char a,char b,char c)
{
    
    if(n==1)
    {printf("[step %d] move plate %d# from %c to %c",flag,n,a,c);flag++;cout<<endl;
    return;}
    move(n-1,a,c,b);
    printf("[step %d] move plate %d# from %c to %c",flag,n,a,c);flag++;cout<<endl;
    move(n-1,b,a,c);
    
}
/*cout<<"[step "<<'num'<<']'<<' '<<"move plate "<<*/
