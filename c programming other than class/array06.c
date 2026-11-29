// Sort an array in descending order using selection sort//

#include <stdio.h>
void main()
{
    int a[5] , i , j , temp;
    printf("enter the elements of th array in unshorted manner:\n");
    for(i=0 ; i<5 ; i++)
    {
        scanf("%d" ,&a[i]);
    }
    for(i=1 ; i<=5 ; i++)
    {
        temp=a[i];
        j=i-1;
        while(j>=0  &&  a[j]<temp)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    printf("desencing order of the unshorted order:\n");
    for(i=0 ; i<5 ; i++)
    {
        printf("%d\t" ,a[i] );
    }
}

