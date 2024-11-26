#include<bits/stdc++.h>
using namespace std;
int str[200];
int cmp(char s1[],char s2[]);
int main()
{
    int n,ANS=0;
    cin>>n;
    char A,B,C,D;
    cin>>A>>B>>C>>D;
     str[A-0]=9,str[B-0]=8,str[C-0]=7,str[D-0]=6;
    char s[n][99],tmp[99];
    for(int i=0;i<n;i++)
    cin>>s[i];
    for(int i=0;i<n;i++)
    {
        ANS=0;
        for(int j=0;j<n-1-i;j++)
        {
            if(cmp(s[j],s[j+1])<0)
            {
                strcpy(tmp,s[j]);
                strcpy(s[j],s[j+1]);
                strcpy(s[j+1],tmp);
                ANS++;
            }
        }
        if(ANS==0)
        break;
    }
    for(int i=0;i<n;i++)
    {
        cout<<s[i]<<endl;
    }
    return 0;
}
int cmp(char s1[99],char s2[99])
{
    int len=strlen(s1);
    for(int i=0;i<len;i++)
    {
        if(str[s1[i]-0]>str[s2[i]-0])
        return 1;
        else if(str[s1[i]-0]<str[s2[i]-0])
        return -1;

    }
    return 0;
}