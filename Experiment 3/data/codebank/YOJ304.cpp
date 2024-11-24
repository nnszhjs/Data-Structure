#include <iostream>
using namespace std;
int main()
{
    int n, a, b, k, m;
    int num;
    int sum[10];
    int ans,flag=0;
    cin >> a >> b >> n >> k >> m;
    for (num = a; num >= a && num <= b; num++)
    {
        sum[1] = num % 10 == n;
        sum[2] = num % k == 0;
        int temp=num;
        for ( ans = 0; temp != 0; ans++)
        {temp=temp/10;
        }
        sum[3]=m==ans;
        if(sum[1]+sum[2]+sum[3]==3)
        flag++;
        ans=0;

    }
    cout<<flag;
    return 0;
}