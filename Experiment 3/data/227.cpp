#include <bits/stdc++.h>
using namespace std;
char Map[100][100] = {'X'};
int answer[1000] = {999999};
int flag = 0; int tmp = 0;
 int last_i = -2, last_j = -2;
void Try(int x1, int y1, int x2, int y2);
int Min(int answer[]);
int main()
{
    memset(Map, 88, sizeof(Map));
    cin >> skipws;
    int w = 0, h = 0; // w是列数，h是行数//
    cin >> w >> h;
    getchar();
    for (int i = 1; i < h + 3; i++)
    {
        for (int j = 1; j < w + 3; j++)
        {
            Map[i][j] = 32;
        }
    }
    for (int i = 2; i < h + 2; i++)
    {
        for (int j = 2; j < w + 2; j++)
        {
            cin >> Map[i][j];
        }
    }
    int n = 0;
    cin >> n;
    int x1[n], x2[n], y1[n], y2[n];
    for (int i = 0; i < n; i++)
    {
        cin >> x1[i] >> y1[i] >> x2[i] >> y2[i];
        Try(x1[i] + 1, y1[i] + 1, x2[i] + 1, y2[i] + 1);
        if (Min(answer) <= 10)
            cout << Min(answer) << endl;
        else
            cout << "impossible" << endl;
    }

    //检验输出//
    cout << w << ' ' << h << endl;
    for (int i = 2; i < h + 2; i++)
    {
        for (int j = 2; j < w + 2; j++)
        {
            cout << Map[i][j] << ' ';
        }
        cout << endl;
    }

    return 0;
}
void Try(int x1, int y1, int x2, int y2)
{
    
    //int tmp = 0;
    //int last_i = -2, last_j = -2;
    if (x1 == x2 && y1 == y2)
    {
        answer[flag] = tmp;
        flag++;
        // tmp=0;
        // last_i = -2, last_j = -2;
        return;
    }
    for (int i = -1; i < 2; i++)
    {
        for (int j = -1; j < 2; j++)
        {
            if (i == 0 || j == 0 && i + j != 0 && Map[x1 + i][y1 + j] == 32)
            {
                if (last_i == -2)
                {
                    tmp = 1;
                    last_i = i;
                }
                if (last_j == -2)
                {
                    tmp = 1;
                    last_j = j;
                }
                if (i != last_i || j != last_j)
                    tmp++;
                Map[x1 ][y1 ] = 'X';
                int x0=x1+i,y0=y1+j;
                Try(x0, y0, x2, y2);
                Map[x0][y0] = 32;
                if (i != last_i || j != last_j)
                    tmp--;
            }
        }
    }
    return;
}
int Min(int answer[])
{
    int min = 999999;
    for (int i = 0; i < 1000; i++)
        min = min < answer[i] ? min : answer[i];
    return min;
}
