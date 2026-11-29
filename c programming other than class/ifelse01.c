//write a program to check wheather the entered charecter is vowel or cosonant using decision control statements//

#include <stdio.h>
void main()
{
    char ch;
    printf("enter the alphabates:");
    scanf("%c" , &ch );
    char a , e , i , o , u;

    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    {
        printf("entered alphabates is vowel");
    }
    else if(ch>='a' && ch<='z'|| ch>='A' && ch<='Z')
    {
        printf("entered alphabates in consonant");

    }
    else
    {
        printf("entered character is invalid");
    }
    

   

}

    

   


