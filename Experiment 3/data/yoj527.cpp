#include <bits/stdc++.h>
using namespace std;
int qufan(char);
int main()
{
    int K;
    int p = 0;
    int N;

    cin >> K >> N;
    int num[N][5000] = {0};
    char secret[N][11000], tmp[5];
    for (int i = 0; i < N; i++)
        cin >> secret[i];
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < strlen(secret[i]); j++)
        {
            if (secret[i][j] - 48 == 1)
                secret[i][j] = '0';
            else if (secret[i][j] - 48 == 0)
                secret[i][j] = '1';
        }
    }
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < strlen(secret[i]); j = j + 5)
        {
            num[i][j / 5] = (secret[i][j] - 48) * pow(2, 4) + (secret[i][j + 1] - 48) * pow(2, 3) + (secret[i][j + 2] - 48) * pow(2, 2) + (secret[i][j + 3] - 48) * pow(2, 1) + (secret[i][j + 4] - 48) * pow(2, 0);
            if (num[i][j / 5] == 31)
                cout << ' ';
            else
                for (int k = 65; k <= 90; k++)
                {
                    if ((K + k) % 26 == num[i][j / 5])
                        cout << (char)k;
                }
        }
        cout << endl;
    }
    return 0;
}
/*for(int i=0;i<N;i++)
   {
       int len=strlen(secret[i]);
       for(int j=0;j<len/5;j++)
       {
           num=secret[i][p]-48
       }
   }
   for(int i=0;i<strlen(secret[i]))*/