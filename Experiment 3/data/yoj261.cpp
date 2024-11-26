#include <bits/stdc++.h>
using namespace std;
int power(int x,int y)
{
    int sum=1;
    if(y=0)
    return 1;
    for(int i=0;i<y;i++)
    {
        sum=sum*x;
    }
    return sum;
}
