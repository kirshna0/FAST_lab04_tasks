// loan approval
#include <stdio.h>

int main(){
     int salary, age;
     printf ("Enter salary and age \n");
     scanf("%d %d", &salary,&age);
     if (salary>=40000 && age>=25)
     {
        printf("You are eligible for Loan");
     } else
     {
        printf("You are not eligible for loan");
     }
     
     

    return 0;
}