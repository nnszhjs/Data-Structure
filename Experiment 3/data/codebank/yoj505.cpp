#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    double a[n][m + 1] = {0};
    double b[n] = {0};
    double mean = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m + 1; j++)
        {
            cin >> a[i][j];
            
        }
    }
    for (int x = 0; x < n; x++)
        b[x] = a[x][k];
    for (int i = 0; i < n; i++)
        mean = mean + a[i][k] / n;
    for (int x = 0; x < n - 1; x++)
    {
        for (int q = 0; q < n - x - 1; q++)
        {if(b[q]<b[q+1])
        {
            int temp=b[q];
            b[q]=b[q+1];
            b[q+1]=temp;
        }
           /* if (a[q][k] < a[q + 1][k])
            {
                int temp = a[q][k];
                a[q][k] = a[q + 1][k];
                a[q + 1][k] = temp;
            }*/
        }
    }
    
    int tmp = (n + 1) / 2-1;
    int media = b[tmp];
    cout<<fixed<<setprecision(1)<<mean<<' '<<media<<endl;
    for(int j=0;j<n-1;j++)
    {
        for(int i=0;i<n-j-1;i++)
        {
            if(a[i][0]>a[i+1][0])
            {
                for(int y=0;y<m+1;y++)
                {
                int temp=a[i][y];
                a[i][y]=a[i+1][y];
                a[i+1][y]=temp;
                }
            }
        }
    }
    
    for (int y = 0; y < n; y++)
    {
        
        if (a[y][k] == media)
        {
            
            for (int l = 0; l < m+1; l++)
            {
                
                cout <<fixed<<setprecision(0)<< a[y][l] << ' ';
               
            }
             cout << endl;
        }
    }
}