#include<bits/stdc++.h>
using namespace std;
int Max=0;int pace_num=0;int answer[999999]={0},flag=0;
int Map[60][60],Map0[60][60];
int R,C;
void Try(int x0,int y0);
int main()
{
    int max=0,x0,y0;
    memset(Map,20000,sizeof(Map));
    memset(Map0,20000,sizeof(Map0));
    cin>>R>>C;
    for(int i=1;i<=R;i++)
    for(int j=1;j<=C;j++)
    {
        cin>>Map[i][j];
    }
    for(int i=1;i<=R;i++)
    for(int j=1;j<=C;j++)
    {
        //if(Map0[i][j]!=1)//
        Try(i,j);
    }
    for(int i=0;i<999999;i++)
    {
       Max=Max>answer[i]?Max:answer[i];
    }
    for(int i=0;i<500;i++)
    cout<<answer[i]<<' ';
    
    cout<<Max+1;
}
void Try(int x0,int y0)
{
    if(Map[x0-1][y0]>=Map[x0][y0]&&Map[x0+1][y0]>=Map[x0][y0]&&Map[x0][y0+1]>=Map[x0][y0]&&Map[x0][y0-1]>=Map[x0][y0])
    {
        
        answer[flag]=pace_num;
        flag++;
        return;
    }
    for(int i=-1;i<2;i=i+1)
    for(int j=-1;j<2;j=j+1)
    {
        if(Map[x0+i][y0+j]<Map[x0][y0]&&(i==0||j==0)&&i+j!=0)
        {
            Map0[x0+i][y0+j]=1;
            pace_num++;
            int tmp=Map[x0][y0];
            Map[x0][y0]=20000;
            Try(x0+i,y0+j);
            Map[x0][y0]=tmp;
            pace_num--;     
        }
    }
    return;
}