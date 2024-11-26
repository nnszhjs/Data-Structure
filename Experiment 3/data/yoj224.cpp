#include <bits/stdc++.h>
using namespace std;
int Add(int i, int j);
int main()
{
    int n;
    cin >> n;
    for (int i = 1; i < n / 2+1; i++)
    {
        for (int j = i; j <= n / 2 + 1; j++)
        {
            if (Add(i, j) == n)
            {
                cout << '[' << i << ',' <<' '<< j << ']';
                cout<<' '<<(i+j)/2;
                cout << endl;
                continue;
            }
        }
    }
    return 0;
}
int Add(int i, int j)
{
    int sum=0;
    int len=j-i+1;
    sum=(i+j)*(j-i+1)/2;
    return sum;
}
/*do
    {
        sum+=i;
        i++;
    } while (i<=j);*/
/*int main()
{
    int n;
    cin>>n;
    if(n%2==1)
    {
        for(int i=3;)
    }
}*/