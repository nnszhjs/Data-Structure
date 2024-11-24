#include <bits/stdc++.h>
using namespace std;
int dfs(int x, int y);
int Map[110][110] = {0};
int Map0[110][110] = {0};
int n;
int ans = 0;
int flag = 0;
int tmp = 0;
int max(int a,int b)
{
    if(a>b)
    return a;
    return b;
}
int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cin >> Map[i][j];
        }
    }
    for(int i=n-1;i>=0;i--)
    {
        for(int j=0;j<i+1;j++)
        {
            Map0[i][j]=dfs(i,j);
        }
    }
    
    cout <<Map0[0][0];
}
int dfs(int x, int y)
{
   if(x==n)
   return Map[x][y];
   if(Map0[x+1][y]>0&&Map0[x+1][y+1]>0)
   {
       return Map[x][y]+max(Map0[x+1][y],Map0[x+1][y+1]);
   }
   return Map[x][y]+max(dfs(x+1,y),dfs(x+1,y+1));

}
