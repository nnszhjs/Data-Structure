#include<iostream>
using namespace std;
int main()
{
    int x;
    cin>>x;
    if(x>=90&&x<=100)
        cout<<"4.0"<<endl;
    else if(x>=86&&x<=89)
        cout<<"3.7"<<endl;
    else if(x>=83&&x<=85)
        cout<<"3.3"<<endl;
    else if(x>=80&&x<=82)
        cout<<"3.0"<<endl;
    else if(x>=76&&x<=79)
        cout<<"2.7"<<endl;
    else if(x>=73&&x<=75)
        cout<<"2.3"<<endl;
    else if(x>=70&&x<=72)
        cout<<"2.0"<<endl;
    else if(x>=66&&x<=69)
        cout<<"1.7"<<endl;
    else if(x>=63&&x<=65)
        cout<<"1.3"<<endl;
    else if(x>=60&&x<=62)
        cout<<"1.0"<<endl;
    else if(x<60)
        cout<<"0"<<endl;
    return 0;

}