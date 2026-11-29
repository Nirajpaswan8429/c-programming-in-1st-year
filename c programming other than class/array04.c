//Search for an element using linear search//



  #include <stdio.h>
  void main()
  {
    int a[5] , i , s , found = 0;
    printf("enter the element of the array:\n");
    for(i=0 ; i<5 ; i++)
    {
        scanf("%d" , &a[i]);
    }
    printf("enter the element you want to search :");
    scanf("%d" ,&s);

    for(i=0 ; i<5 ; i++)
    {
        if(a[i]==s)
        {
            found=1;
            printf("element founded at position:%d" , i+1);
        }
    
       
    }
    if(found==0)
    {
        printf("element is not founded");
    }
    
    


  }

  // all question are done for parctice of c programming language nad these are from perplexcity ai //