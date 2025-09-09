// discount
#include <stdio.h>

int main(){
     float bill_amount;
     float discount;
     printf("Enter total bill amount\n");
     scanf("%f", &bill_amount);
     if (bill_amount>5000)
     {
        discount = bill_amount*0.1;
        printf("Discount applied\n");
        printf("Your payable bill is %f ", bill_amount-discount);
     } else
     {
        printf("Not eligible for discount\n");
        printf("Your payable amount is %f", bill_amount);
     }
     
     
    return 0;
}