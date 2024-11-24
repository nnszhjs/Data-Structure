#include <bits/stdc++.h>
using namespace std;
int Map[15][15];          //存图
int answer[1000] = {999}; //存答案
int flag = 0;             //答案个数
int flag2 = 0;
int tmp = 0; //记录走的步数
int tmp2 = 0;
int answer2[1000] = {999}; //存答案
void Try(int x, int y);
void Try2(int x, int y);
int main()
{
    for (int i = 0; i < 1000; i++)
        answer[i] = 99999;
    for (int i = 0; i < 1000; i++)
        answer2[i] = 99999;
    for (int i = 0; i < 15; i++)
        for (int j = 0; j < 15; j++)
            Map[i][j] = 1;
    int n = 0;
    cin >> n;
    int start_i = 0, start_j = 0; //记录起点//
    int mid_i = 0, mid_j = 0;     //一卡通的位置
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
        {
            cin >> Map[i][j];
            //找到起点的坐标
            if (Map[i][j] == 2)
            {
                start_i = i;
                start_j = j;
            }
            //找到一卡通的坐标
            if (Map[i][j] == 3)
            {
                mid_i = i;
                mid_j = j;
            }
        }
    Try(start_i, start_j);
    Try2(mid_i, mid_j);
    int min1 = 100000, min2 = 999999;
    for (int i = 0; i < 1000; i++)
    {
        min1 = min1 < answer[i] ? min1 : answer[i];
    }
    for (int i = 0; i < 1000; i++)
    {
        min2 = min2 < answer2[i] ? min2 : answer2[i];
    }
    cout << min1 + min2;

    return 0;
}
void Try(int x, int y)
{

    if (Map[x][y] == 3)
    {
        answer[flag] = tmp;
        flag++;

        return;
    }

    else
        for (int i = -1; i < 2; i++)
        {
            for (int j = -1; j < 2; j++)
            {
                if ((i == 0 || j == 0) && i + j != 0 && Map[x + i][y + j] != 1)
                {
                    tmp++;
                    int temp = Map[x][y];
                    Map[x][y] = 1;
                    int x0 = x + i, y0 = y + j;
                    Try(x0, y0);
                    tmp--;
                    Map[x][y] = temp;
                }
            }
        }
    return;
}
void Try2(int x, int y)
{

    if (Map[x][y] == 4)
    {
        answer2[flag2] = tmp2;
        flag2++;
        return;
    }

    else
        for (int i = -1; i < 2; i++)
        {
            for (int j = -1; j < 2; j++)
            {
                if ((i == 0 || j == 0) && i + j != 0 && Map[x + i][y + j] != 1)
                {
                    tmp2++;
                    int temp = Map[x][y];
                    Map[x][y] = 1;
                    int x0 = x + i, y0 = y + j;
                    Try2(x0, y0);
                    tmp2--;
                    Map[x][y] = temp;
                }
            }
        }
    return;
}