#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int IsPrime(int); //函数声明
int main()
{
    int m, n;
    int sushu=0;
    int ans = 0, flag = 0,sum=0;
    int max=0;
    int tmp=0;
    int wei[999];
    memset(wei,0,sizeof(wei));
    cin >> m >> n;
    
    for (int i = m; i <= n; i++)
    {
        ans=0;flag=0; sum=0;
        if (IsPrime(i))
        {
            
            do
            {
                tmp=i;
                wei[ans] = i % 10;
                i = i / 10;
                ans++;
            } while (i != 0);
            for(int x=0;x<ans;x++)
            {
                sum=sum+wei[x];
            }
            if (ans % 2 == 0)
            {
                for (int j = 0; j < ans / 2; j++)
                {
                    if (wei[j] == wei[ans - j - 1])
                        flag++;
                }
                if(flag==ans/2)
                {
                    max=(max>sum)?max:sum;
                    if(max==sum)
                     sushu=tmp;
                }
            }
            else
            {
                for (int j = 0; j < (ans + 1) / 2; j++)
                {
                    if (wei[j] == wei[ans - j - 1])
                        flag++;
                }
                if(flag==(ans+1)/2)
                {
                    max=(max>sum)?max:sum;
                    if(max==sum)
                      sushu=tmp;
                }
            }
            
        }
    }
    if(max==0)
    cout<<"00";
    else
    cout<<sushu<<' '<<max;
}
int IsPrime(int af)
{
    int k = 0;
    for (k = 2; k <= sqrt(af); k = k + 1)
    {
        if (af % k == 0)
            return 0;
    }
    return 1;
}