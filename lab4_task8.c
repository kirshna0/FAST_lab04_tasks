// temperature checking
#include <stdio.h>

int main(){
     float temp;
     printf("Enter temperature\n");
     scanf("%f", &temp);
     if (temp>30)
     {
        printf("Hot Day");
     } else
     {
        printf("Pleasent day");
     }
     
     

    return 0;
}