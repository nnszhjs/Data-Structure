#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1="1.23456";
    stringstream ss;
    ss<<s1;
    string ans;
    ss>>ans>>fixed>>setprecision(2);
    cout<<ans;
}