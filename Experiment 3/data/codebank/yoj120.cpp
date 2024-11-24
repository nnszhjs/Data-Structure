#include <bits/stdc++.h>
using namespace std;
struct stu
{
    int x;
    int y;
    int a[110];
};
int n;
void order(int num[]);
int main()
{

    cin >> n;
    int num[110];
    for (int i = 0; i < n; i++)
        cin >> num[i];
    order(num);
    return 0;
}
void order(int num[])
{
    stu ccc[100];
    int i = 0, ans = 0, tmp = 0, min = num[n - 1], flag = 0;
    for (i = 0; i < n - 1; i++)
    {
        min = 9999999;
        for (int j = 1; j < n; j++)

        {
            if (min > num[j])
            {
                min = num[j];
                flag = j;
            }
        }
        tmp = num[flag];
        num[flag] = num[i];
        num[i] = tmp;

        if (i != flag)
        {
            ccc[ans].x = i + 1;
            ccc[ans].y = flag + 1;
            for (int x = 0; x < n; x++)
                ccc[ans].a[x] = num[x];
            
            /*cout << i + 1 << "<->" << flag + 1 << ':';
            for (int x = 0; x < n; x++)
                cout << num[x] << ' ';
            cout << endl;*/
            ans++;
        }
        
    }
    for (int m = ans-1; m >=0; m--)
        {
            cout << ccc[m].x << "<->" << ccc[m].y << ':';
            for (int x = 0; x < n; x++)
                cout << ccc[m].a[x] << ' ';
            cout << endl;
        }
    cout<<"Total steps:"<<ans<<endl;
    cout<<"Right order:";
    for(int i=0;i<n;i++)
    cout<<num[i]<<' ';
    return;
}
