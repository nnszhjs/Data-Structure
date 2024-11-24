#include<bits/stdc++.h>
using namespace std;
struct Baby
{
    int id;
    int mouth;
    int date;
    int gender;
};
struct Weeks
{
    int start_mouth;
    int start_date;
    int end_mouth;
    int end_date;
};
Weeks week[60];
int main()
{
    int year;
    int n,m;
    cin>>year;
    cin>>n>>m;
    Baby baby[n];
    for(int i=0;i<n;i++)
    {
        cin>>baby[i].id>>baby[i].mouth>>baby[i].date>>baby[i].gender;
    }
}