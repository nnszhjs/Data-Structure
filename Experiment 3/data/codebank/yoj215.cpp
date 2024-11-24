#include<bits/stdc++.h>
using namespace std;
struct stu
{
    char name[101];
    int danjia;
    int shuliang;
};
int main()
{
    int N;
    cin>>N;
    stu a[N];
    for(int i=0;i<N;i++)
    {
        cin>>a[i].name;
        cin>>a[i].danjia;
        cin>>a[i].shuliang;
    }
    int final=0;
    for(int i=0;i<N;i++)
    {
        final=final+a[i].danjia*a[i].shuliang;
    }
    cout<<final;
    return 0;
}