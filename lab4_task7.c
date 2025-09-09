// password checking
#include <stdio.h>

int main(){
     int password;
     printf("Enter Password\n");
     scanf("%d", &password);
     if (password == 1234)
     {
        printf("Access granted");
     } else
     {
        printf("Access denied");
     }
     
     
    return 0;
}