//Sort an array in ascending order using bubble sort//

#include <stdio.h>
void main()
{
    int a[5] , i , temp , j;
    printf("enter the element of the the array in unshored manner:\n");
    for(i=0 ; i<5 ; i++)
    {
        scanf("%d" ,&a[i]);
    }
    for(i=1 ; i<=5 ; i++)
    {
        temp = a[i];
        j=i-1;
        while(j>=0 && a[j]>temp)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    printf("array in shorted manner:");
    for(i=0 ; i<5 ; i++)
    {
        printf("%d\t" ,a[i]);
    }

}