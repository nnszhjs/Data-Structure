#include <bits/stdc++.h>
using namespace std;
int Map[20][20] = {0};
int ans = 9999;
int tmp = 0;
int n;
int used[20][20] = {0};

// int pd(int x, int y, int i, int j, int k);
// void cover(int x, int y, int i, int j, int k);
// void clear(int x, int y, int i, int j, int k);
void dfs(int x, int y, int xx);
// int mem[20][20]={-1};
int main()
{
    
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
            cin >> Map[i][j];
    }
    dfs(1, 1, n);
    cout << ans;
}
void dfs(int x, int y, int xx)
{
int x1[4] = {1, -1, 0, 0};
    int x2[4] = {0, 0, 1, -1};
    if (tmp >= ans || tmp > 18)
        return;
    if (x == xx && y == xx)
    {
        ans = ans < tmp ? ans : tmp;
        return;
    }
    for (int j = 0; j < 4; j++)
    {
        for (int i = 1; i <= Map[x][y]; i++)
        {
            int x0 = x + i * x1[j];
            int y0 = y + i * x2[j];
            if (x0 < 1 || y0 > n || x0 > n || y0 < 1 || used[x0][y0] == 1)
                continue;
            else
            {
                tmp++;
                used[x0][y0] = 1;
                dfs(x0, y0, xx);
                tmp--;
                used[x0][y0] = 0;
            }
        }
    }
    return;
}
/*void cover(int x, int y, int i, int j, int k)
{
    used[x + i * k][y + j * k] = 1;
    return;
}
void clear(int x, int y, int i, int j, int k)
{
    used[x + i * k][y + j * k] = 0;
    return;
}
int pd(int x, int y, int i, int j, int k)
{
    if (used[x + i * k][y + j * k] == 1)
        return 1;
    else
        return 0;
}
/*if (i == 0)
    {
        if (j > 0)
        {
            for (int m = y; m <= y + j * k; m++)
                if (used[x][m] == 1)
                    return 1;
        }
        if (j < 0)
        {
            for (int m = y; m >= y + j * k; m--)
                if (used[x][m] == 1)
                    return 1;
        }
    }
    else
    {
        if (i > 0)
        {
            for (int m = x; m <= x + i * k; m++)
                if (used[m][y] == 1)
                    return 1;
        }
        if (i < 0)
        {
            for (int m = x; m >= x + i * k; m--)
                if (used[m][y] == 1)
                    return 1;
        }
    }
    return 0;*/
/*    if (i == 0)
{
    if (j > 0)
    {
        for (int m = y; m <= y + j * k; m++)
            used[x][m] = 0;
    }
    if (j < 0)
    {
        for (int m = y; m >= y + j * k; m--)
            used[x][m] = 0;
    }
}
else
{
    if (i > 0)
    {
        for (int m = x; m <= x + i * k; m++)
            used[m][y] = 0;
    }
    if (i < 0)
    {
        for (int m = x; m >= x + i * k; m--)
            used[m][y] = 0;
    }
}
return;
*/
/*//for (int i = -1; i < 2; i++)
//{
    //for (int j = -1; j < 2; j++)
    //{
        if ((i == 0 || j == 0) && i + j != 0)
        { //上下左右移动的方向
            for (int k = 1; k <= Map[x][y]; k++)
            { //确定方向后确定步数
                if (x + i * k < 1 || x + i * k > n || y + j * k < 1 || y + j * k > n || pd(x, y, i, j, k) == 1)
                continue;
                else
                { //确保移动后在范围内且走过的格子都未被走过
                  //覆盖走过的格子
                    cover(x, y, i, j, k);
                    tmp++;
                    int x0 = x + k * i, y0 = y + k * j;
                   // if(mem[x0][y0]<0)
                    dfs(x0, y0, n, n);
                    /*else
                    {
                        ans=(tmp+mem[x0][y0])<ans?(tmp+mem[x0][y0]):ans;
                        return;
                    }*/
/*tmp--;
clear(x, y, i, j, k);
}
}
}
//}
//}*/