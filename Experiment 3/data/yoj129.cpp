#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;
    char alien_num[N][100];
    char source_num[N][100];
    char target_num[N][100];
    for (int i = 0; i < N; i++)
    {
        cin >> alien_num[i];
        cin >> source_num[i];
        cin >> target_num[i];
    }
    int num = 0;
    for (int i = 0; i < N; i++)
    {
        cout << "Case #" << i + 1 << ':' << ' ';
        num = 0;
        int tmp = strlen(alien_num[i]) - 1;
        for (int j = 0; j < strlen(alien_num[i]); j++)
        {

            for (int k = 0; k < strlen(source_num[i]); k++)
            {
                if (alien_num[i][j] == source_num[i][k])
                {
                    num = num + k * pow(strlen(source_num[i]), tmp);
                    tmp--;
                    break;
                }
            }
        }
        char target[100];
        int p = 0;
        do
        {
            int temp = num % strlen(target_num[i]);
            target[p] = target_num[i][temp];
            p++;
            num = num / strlen(target_num[i]);

        } while (num != 0);
        for (int x = p - 1; x >= 0; x--)
            cout << target[x];
        cout << endl;
    }
    return 0;
}
/*for(int i=0;i<N;i++)
    {
        cout<<alien_num[i]<<' ';
        cout<<source_num[i]<<' ';
        cout<<target_num[i]<<endl;
    }
cout<<target_num[N][temp];*/