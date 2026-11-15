#include <stdio.h>

int main(){
    float num1, num2, num3, num4, num5;

    printf("Enter five unique numbers, do not repeat any of them. \n\n");
    
    printf("Enter the first number: \n");
    scanf(" %f", &num1);

    printf("Enter the second number: \n");
    scanf(" %f", &num2);

    printf("Enter the third number: \n");
    scanf(" %f", &num3);

    printf("Enter the fourth number: \n");
    scanf(" %f", &num4);

    printf("Enter the fifth number: \n");
    scanf(" %f", &num5);

    if(num1>num2 && num1>num3 && num1>num4 && num1>num5){
        printf("%f is the greatest number among them\n", num1);
    }
    else if(num2>num1 && num2>num3 && num2>num4 && num2>num5){
        printf("%f is the greatest number among them\n", num2);
    }
    else if(num3>num1 && num3>num2 && num3>num4 && num3>num5){
        printf("%f is the greatest number among them\n", num3);
    }
    else if(num4>num1 && num4>num2 && num4>num3 && num4>num5){
        printf("%f is the greatest number among them\n", num4);
    }
    else{
        printf("%f is the greatest number among them\n", num5);
    }
    

    return 0;
}