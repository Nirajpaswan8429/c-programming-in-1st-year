//write a program to enter 5 element in a array and find the smallest element//

#include <stdio.h>
void main()
{
    int a[5] , i , min;
    printf("enter the element of the array:\n");
    for(i=0 ; i<5 ; i++)
    {
        scanf("%d" , &a[i]);

    }
    min=a[0];
    for(i=0 ; i<5 ; i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf("smallest element=%d" ,min);

}