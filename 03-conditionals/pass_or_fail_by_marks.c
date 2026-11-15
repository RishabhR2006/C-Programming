#include <stdio.h>

int main(){
    float S1,S2,S3,S4;

    printf("Enter the marks for the Subject 1: ");
    scanf("%f",&S1);
    printf("Enter the marks for the Subject 2: ");
    scanf("%f",&S2);
    printf("Enter the marks for the Subject 3: ");
    scanf("%f",&S3);
    printf("Enter the marks for the Subject 4: ");
    scanf("%f",&S4);

    if(S1>=40 && S2>=40 && S3>=40 && S4>=40){
        if((S1+S2+S3+S4)/4>=50){
            printf("The student has Passed!!");
        }
        else{
            printf("Student has failed since average of the marks is less than 50 percent!!");
        }
    }
    else{
        printf("Student has scored less than 40 percent in atleast one of the subjects!!, Hence Failed.");
    }

    return 0;
}