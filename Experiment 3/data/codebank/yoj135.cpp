#include <bits/stdc++.h>
using namespace std;
struct stu
{
    char af[19];
};
int partition(stu id[], int z, int y);
void quick(stu id[], int l, int r);
int cmp(stu id1, stu id2, int l, int r);
int main()
{
    int n;
    cin >> n;
    stu id[n];
    for (int i = 0; i < n; i++)
        cin >> id[i].af;
    quick(id, 0, n - 1);
    /*for (int i = 0; i < n - 1; i++)
    {

        if (cmp(id[i], id[i + 1], 6, 13) == 0 && strcmp(id[i].af, id[i + 1].af) > 0)
        // swap(id[i],id[i+1]);
        {
            stu tmp;
            tmp = id[i];
            id[i] = id[i + 1];
            id[i + 1] = tmp;
        }
    }*/
    for (int i = n - 1; i >= 0; i--)
        cout << id[i].af << endl;
}
int cmp(stu id1, stu id2, int l, int r)
{
    char tmp1[r - l + 2], tmp2[r - l + 2];
    tmp1[8] = (char)0;
    tmp2[8] = (char)0;
    for (int i = 0; i < r - l + 1; i++)
        tmp1[i] = id1.af[i + l];
    for (int i = 0; i < r - l + 1; i++)
        tmp2[i] = id2.af[i + l];
    /*if(strcmp(id1.af,id2.af)>0)*/
    if (strcmp(tmp1, tmp2) > 0)
        return 1;
    /*else if(strcmp(id1.af,id2.af)<0)*/
    else if (strcmp(tmp1, tmp2) < 0)
        return -1;

    else // if(strcmp(id1.af,id2.af)==0)
        return 0;
}
int partition(stu id[], int z, int y)
{
    stu k;
    strcpy(k.af, id[z].af);
    do
    {
        while (z < y && cmp(id[y], k, 6, 13) > 0)
            y--;
        if (z < y)
        { 
            strcpy(id[z].af, id[y].af);
            z++;
        }
        while (z < y && cmp(id[z], k, 6, 13) <= 0)
        {
            if (z < y && cmp(id[z], k, 6, 13) == 0&&strcmp(id[z].af, id[y].af)>0)
            swap(id[z].af, id[y].af);
            z++;
        }

        if (z < y)
        {
            strcpy(id[y].af, id[z].af);
            y--;
        }
    } while (z != y);
    strcpy(id[z].af, k.af);
    return z;
}
void quick(stu id[], int l, int r)
{
    if (l >= r)
        return;
    int tmp = partition(id, l, r);
    quick(id, l, tmp - 1);
    quick(id, tmp + 1, r);
    return;
}
