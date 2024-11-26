#include <bits/stdc++.h>
using namespace std;
// char all_words[250][1010][50];//分别存放每一行的单词//
char total_words[1010][50]; //将所有的单词存下//
// char unique_words[1010][50];               //不重复的所有单词//
int flag[250] = {0}, flag0 = 0, flag2 = 0; // flag0是每一行的行号，flag[]是第几行的单词数,flag2总单词数（包括重复）,//
int Map[1010] = {0};
struct stu
{
    char words[50];
    int count = 0;
};
stu all_words[250][1010]; //分别存放每一行的单词//
stu unique_words[1010];   //不重复的所有单词//
void cut1(char ary[], int len);
void cut2(char ary[], int len);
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
        cut1(origin_words[i], strlen(origin_words[i])); //将每一行字符串切开存入相应的数组//
        cut2(origin_words[i], strlen(origin_words[i])); //将每一行字符串切开存入total_words数组//
    }
    for (int i = 0; i < flag2; i++)
    {
        if (Map[i] == 0)
        {
            for (int j = i + 1; j < flag2; j++)
            {
                if (strcmp(total_words[i], total_words[j]) == 0)
                    Map[j] = 1;
            }
        }
    }
    int ans = 0; //不重复的单词个数//
    for (int i = 0; i < flag2; i++)
    {
        if (Map[i] == 0)
        {
            strcpy(unique_words[ans].words, total_words[i]);
            ans++;
        }
    }
    for (int i = 0; i < ans - 1; i++) // unique_words的第i个//
    {
        for (int j = 0; j < D; j++) // all_words的第j行//
        {
            for (int k = 0; k < flag[j]; k++) // all_words的第j行的第k个//
            {
                if (strcmp(unique_words[i].words, all_words[j][k].words) == 0)
                {
                    unique_words[i].count++;
                    break;
                }
            }
        }
    }
    /*for(int i=0;i<ans-1;i++)
    {
        cout<<unique_words[i].words<<':'<<unique_words[i].count<<' ';
    }*/
    for (int i = 0; i < ans - 1; i++)
    {
        for (int j = 0; j < ans - 1 - i - 1; j++)
        {
            if (unique_words[j].count < unique_words[j + 1].count)
            // swap(unique_words[j], unique_words[j + 1]);
            {
                stu temp;
                temp = unique_words[j];
                unique_words[j] = unique_words[j + 1];
                unique_words[j + 1] = temp;
            }
            if (unique_words[j].count == unique_words[j + 1].count && strcmp(unique_words[j].words, unique_words[j + 1].words) > 0)
            // swap(unique_words[j], unique_words[j + 1]);
            {
                stu temp;
                temp = unique_words[j];
                unique_words[j] = unique_words[j + 1];
                unique_words[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < K; i++)
    {
        cout << unique_words[i].words << ' ' << unique_words[i].count << endl;
    }
    return 0;
}
void cut1(char ary[], int len)
{

    char tmp[50];

    for (int i = 0; i < len; i++)
    {
        memset(tmp, 0, sizeof(tmp));
        int j = 0;
        while (ary[i] != 32 && i < len)
        {
            if (ary[i] >= 65 && ary[i] <= 90)
            {
                ary[i] = char(ary[i] + 32);
            }
            tmp[j] = ary[i];
            i++;
            j++;
        }
        strcpy(all_words[flag0][flag[flag0]].words, tmp);
        flag[flag0]++;
    }
    // strcpy(all_words[flag0][flag[flag0]].words, tmp);
    // flag[flag0] = 0;
    flag0++;
    return;
}
void cut2(char ary[], int len)
{

    char tmp[50];

    for (int i = 0; i < len; i++)
    {
        memset(tmp, 0, sizeof(tmp));
        int j = 0;
        while (ary[i] != 32 && i < len)
        {
            if (ary[i] >= 65 && ary[i] <= 90)
            {
                ary[i] = char(ary[i] + 32);
            }
            tmp[j] = ary[i];
            i++;
            j++;
        }
        strcpy(total_words[flag2], tmp);
        flag2++;
    }
    /*strcpy(total_words[flag2], tmp);
    flag2++;*/
    return;
}