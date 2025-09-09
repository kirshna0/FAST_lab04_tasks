// calculator
#include <stdio.h>

int main(){

    float a;
    printf("Enter a number: ");
    scanf("%f", &a);
    char o;
    printf("Enter an operation(+,-,*,/): ");
    scanf(" %c", &o);
    float b;
    printf("Enter another number: ");
    scanf("%f", &b);
    switch(o){
        case '+':
        printf("Sum is: %f", a+b);
        break;
        case '-':
        printf("Difference is: %f", a-b);
        break;
        case '*':
        printf("Product is: %f", a*b);
        break;
        case '/':
        printf("Quotient is: %f", a/b);
        break;
        default:
        printf("The operation you entered is not in the system currently");

        return 0;

    }

}