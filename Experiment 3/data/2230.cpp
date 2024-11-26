#include <bits/stdc++.h>
using namespace std;
char all_words[1010][50];
char unique_words[1010][50];
int Map[1010] = {0};
int flag = 0;
struct stu
{
    char words[35];
    int count;
};
void cut(char ary[], int len);
int main()
{
    memset(Map, 0, sizeof(Map));
    int D, K;
    cin >> D >> K;
    getchar();
    char origin_words[D][1000];
    for (int i = 0; i < D; i++)
    {
        gets(origin_words[i]);
        cut(origin_words[i], strlen(origin_words[i]));
    }
    for (int i = 0; i < flag; i++)
    {
        if (Map[i] == 0)
        {
            for (int j = i + 1; j < flag; j++)
            {
                if(strcmp(all_words[i],all_words[j])==0)
                Map[j]=1;
            }
        }
    }
    int ans=0;
    for(int i=0;i<flag;i++)
    {
        if(Map[i]==0)
        {
            strcpy(unique_words[ans],all_words[i]);
        }
    }
}
void cut(char ary[], int len)
{

    char tmp[50];

    for (int i = 0; i < len; i++)
    {
        memset(tmp, 0, sizeof(tmp));
        int j = 0;
        while (ary[i] != 32)
        {
            if (ary[i] >= 65 && ary[i] <= 90)
            {
                ary[i] = char(ary[i] + 32);
            }
            tmp[j] = ary[i];
            i++;
            j++;
        }
        strcpy(all_words[flag], tmp);
        flag++;
    }
    strcpy(all_words[flag], tmp);
    return;
}
/*
   do
    {
        while (ary[i] != ' ')
        {
            tmp[j] = ary[i];
            i++;
            j++;
        }
        strcpy(all_words[flag], tmp);
        flag++;
        j = 0;
        i++;
    } while (i != len - 1);
    strcpy(all_words[flag], tmp);
    flag++;
    return;
    */
/*cout<<endl;
 for(int i=0;i<flag;i++)
 cout<<all_words[i]<<' ';
 return 0;*/