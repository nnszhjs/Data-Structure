#include <stdio.h>
#include <stdlib.h>

void mySort( int *ary, int left, int right)
{
        int tmp;
    for(int i=0;i<right-left+1;i++)
    {
        for(int j=left;j<right-left-i;j++)
        {
            if(ary[j]>ary[j+1])
            {
                tmp=ary[j];
                ary[j]=ary[j+1];
                ary[j+1]=tmp;
            }
        }
    }
    return;
}

int main()  
{  
    int array[100], i, n;
    
    scanf("%d",&n);

    for ( i = 0; i < n; i ++ ){
        scanf("%d", &array[i]);
    }

    mySort(array, 0, n - 1);

    for ( i = 0; i < n; i ++ ){
        printf("%d ", array[i]);
    }
    printf("\n");  
    return 0;  
}  