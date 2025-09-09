// cinema ticket charges
#include <stdio.h>

int main(){
     int age;
     printf("Enter your age\n");
     scanf("%d", &age);
     if (age<12)
     {
        printf("Price of ticket for you is 200");
     } else if (age>=12 && age<18)
     {
        printf("Price of ticket for you is 300");
     }else if (age>=18 && age<=60)
     {
        printf("Price of ticket for you is 500");

     }else if (age>60)
     {
        printf("Price of ticket for you is 250");
     }
     
     
     
     
    return 0;
}