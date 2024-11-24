#include <bits/stdc++.h>
using namespace std;
struct stu
{
    int x;
    int y;
    int num[110];
};
stu ccc[100];
void order(int a[], int n, int i)
{
    int flag = 0;
    
    if (i >= n - 1)
    {
        
        return;
    }
    
    else
    {

        int tmp, j;
        tmp = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[tmp])
                tmp = j;
        }
        if (tmp != i)
        {
            int m;
            m = a[tmp];
            a[tmp] = a[i];
            a[i] = m;
            ccc[flag].x = i + 1;
            ccc[flag].y = tmp + 1;
            for (int x = 0; x < n; x++)
                ccc[flag].num[x] = a[x];
            flag++;
            /*cout<<i+1<< "<->"<<tmp+1<<':';
            for(int x=0;x<n;x++)cout<<a[x]<<' ';
            cout<<endl;*/
        }
        order(a, n, i + 1);
    }
}
int main()
{
    int n, p = 0;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    order(a, n, p);
    for (int m = 0; m < n; m++)
        {
            cout << ccc[m].x << "<->" << ccc[m].y << ':';
            for (int x = 0; x < n; x++)
                cout << ccc[m].num[x] << ' ';
            cout << endl;
        }
}