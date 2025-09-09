// conditions for appearing in exam
#include <stdio.h>

int main(){
     int internal_marks;
     int attendance;
     printf("Enter Your internal marks and attendance\n");
     scanf("%d %d", &internal_marks, &attendance);
     if (internal_marks>=40 && attendance>=75)
     {
        printf("You can appear in exam");
     }else
     {
        printf("You can not appear in exam");
     }
     
     
    return 0;
}