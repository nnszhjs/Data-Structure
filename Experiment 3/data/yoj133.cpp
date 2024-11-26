#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, d;
    int yushu[100] = {-1};
    int digit[100] = {-1};
    cin >> n >> d;
    int i = 0, start = 0, final = 0, flag = 0, ans = 0;
    yushu[0] = n;
    if (n < d)
    {
        cout << "0.";
        for (i = 0;;)
        {
            digit[i] = yushu[i] * 10 / d;
            yushu[i + 1] = yushu[i] * 10 % d;
            i++;
            if (yushu[i] == 0)
            {
                ans = i;
                break;
            }
            for (int x = 0; x < i; x++)
            {
                if (yushu[i] == yushu[x])
                    {flag = 1;start=x;final=i;}
            }
            if (flag == 1)
                break;
        }
        if (ans > 0)
            for (int i = 0; i < ans; i++)
                cout << digit[i]; /*cout<<endl<<ans;*/

        /*for (int j = 0; j < i; j++)
            cout << digit[j];*/
        else if(ans<=0&&flag==1)
        {
            for(int i=0;i<start;i++)cout<<digit[i];
            cout<<'(';
            for(int i=start;i<final;i++)cout<<digit[i];
            cout<<')';
        }
    }
    else if (n == d)
        cout << '1' << ".0";
    else if (n > d)
    {
        digit[i] = n / d;
        n = n % d;
        i++;
        cout << digit[0] << '.';
        yushu[0] = n;
        for (i = 0;;)
        {
            digit[i] = yushu[i] * 10 / d;
            yushu[i + 1] = yushu[i] * 10 % d;
            i++;
            if (yushu[i] == 0)
            {
                ans = i;
                break;
            }
            for (int x = 0; x < i; x++)
            {
                if (yushu[i] == yushu[x])
                    {flag = 1;start=x;final=i;}
            }
            if (flag == 1)
                break;
        }
        if (ans > 0)
            for (int i = 0; i < ans; i++)
                cout << digit[i]; /*cout<<endl<<ans;*/

        /*for (int j = 0; j < i; j++)
            cout << digit[j];*/
        else if(ans<=0&&flag==1)
        {
            for(int i=0;i<start;i++)cout<<digit[i];
            cout<<'(';
            for(int i=start;i<final;i++)cout<<digit[i];
            cout<<')';
        }
        /*do
        {
            digit[i] = n * 10 / d;
            n = n * 10 % d;
            i++;
        } while (n != 0);
        for (int j = 1; j < i; j++)
        {
            cout << digit[j];
        }*/
    }
    return 0;
}
/*do
        {
            digit[i] = yushu[i]* 10 / d;
            yushu[i+1] = yushu[i] * 10 % d;
            i++;
            for(int x=0;x<)
        } while (yushu[i] != 0);*/