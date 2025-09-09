// identify largest number
#include <stdio.h>

int main(){
     int num1,num2,num3;
     printf("Enter first number\n");
     scanf("%d",&num1);
     printf("Enter second number\n");
     scanf("%d",&num2);
     printf("Enter third number\n");
     scanf("%d",&num3);
     if (num1>num2)
     {
        if (num1>num3)
        {
            printf("first number %d is greatest", num1);
        } else 
        {
           printf("Third number %d is greatest", num3);
        }
        
        
     } else 
         if (num2>num3)
     {
       printf("Second number %d is greatest", num2);
     }else
     {
        printf("Third number %d is greatest", num3);
     }
     
     
     
     
     
    return 0;
}