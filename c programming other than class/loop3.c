//Write a C program to find the sum of natural numbers from 1 to n

#include <stdio.h>
void main ()
{
    int n , i , sum=0;
    printf("enter the value of n:");
    scanf("%d", &n);
    for( i=1 ; i<=n ; i++)
    {
        sum=sum+i;
    }
    printf("%d" , sum);
}