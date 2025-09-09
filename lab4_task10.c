// ATM withdrawal rule
#include <stdio.h>

int main(){
     int balance = 500000; // supposing that balance is 500000
     int withdrawal_amount;
     printf("Welcome\n");
     printf("Enter the amount you want to withdraw\n");
     scanf("%d",&withdrawal_amount);
     if (balance>withdrawal_amount && withdrawal_amount%500 == 0)
     {
       printf("Withdrawal allowed");
     } else
     {
        printf("Withdrawal rejected");
     }
     
     

    return 0;
}