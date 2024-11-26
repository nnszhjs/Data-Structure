#include<bits/stdc++.h>
using namespace std;
int partition(int ary[],int left,int right)
{
    int k=ary[left];
    do
    {
        while(left<right&&ary[right]>k)
        right--;
        if(left<right)
        {
            ary[left]=ary[right];
            left++;
        }
        while(left<right&&ary[left]<=k)
        left++;
        if(left<right)
        {
            ary[right]=ary[left];
            right--;
        }
    } while (left!=right);
    ary[left]=k;
    return left;
}