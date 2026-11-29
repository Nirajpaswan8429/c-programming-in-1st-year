//write a program to enter 3  digit number and calculate the sum of its all digit 
// ye maine khudse socha tha sir wala c programming in 1st year wale folder me hai


#include <stdio.h>
void main()
{int n, rem1, rem2, rem3, rem4,sub1,sub2,sum=0;
printf("enter the value of n:");
scanf("%d" , &n);
     rem1=n%10;
     sub1=n-rem1;
     rem2=sub1%100;
     rem3=rem2/10;
     sub2=sub1-rem2;
     rem4=sub2/100;
     sum=rem3+rem4+rem1;
     printf("%d" , sum);

     

}
