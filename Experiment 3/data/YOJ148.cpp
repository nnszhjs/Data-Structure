#include<iostream>
using namespace std;
int main()
{
    int x,y,z;
    int ans=0;
    double n,m;
    int sum1,sum2,sum3,sum4,sum5,sum6,sum;
    cin>>n;
    for(x=1;x<=n;x++)
    {
        for(y=1;y<=n;y++)
        {
            for(z=1;z<=n;z++)
            {
                sum1=(x!=y)&&(x!=z)&&(y!=z);
                sum2=((x<y)&&(x>z))||((x<z)&&(x>y));
                sum3=(x%2==0);
                sum4=((z==8)||(z>=10)&&(z%10==8));
                sum5=((y<10)&&(x>=10))||(y>=10);
                m=n*0.9;
                sum6=(m<2*x+6*y+z)&&(n>=2*x+6*y+z);
                sum=sum1+sum2+sum3+sum4+sum5+sum6;
                if(sum==6)
                {
                cout<<x<<" "<<y<<" "<<z<<endl;
                ans++;}
            }
        }
    }
    if(ans==0)
    cout<<"no answer"<<endl;
    return 0;
}