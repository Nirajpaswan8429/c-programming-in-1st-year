//Write a C program to print numbers from n down to 1//

#include <stdio.h>
void main()
{
    int i , n;
    printf("enter the value of n:");
    scanf("%d" ,&n);
     
    for(i=n ; i>=1 ; i--)
    {
        printf("%d " , i);
    }
}