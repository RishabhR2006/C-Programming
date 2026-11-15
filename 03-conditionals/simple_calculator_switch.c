#include <stdio.h>

int main(){
    float num1, num2, result;
    int choice;

    printf("Enter the first number: \n");
    scanf("%f", &num1);

    printf("Enter the second number: \n");
    scanf("%f", &num2);

    printf("Which operation do you want to perform: \n\n");
    printf("Addition - 1\n");
    printf("Subtraction - 2\n");
    printf("Multiplication - 3\n");
    printf("Division - 4\n");

    printf("Enter the option number next to the operation you want to perform: \n");
    scanf("%d", &choice);

    switch (choice){
        case 1:
           result = num1+num2;
           printf("Result: %f\n", result);
           break;
        
        case 2:
           result = num1 - num2;
           printf("Result: %f\n", result);
           break;
        case 3:
           result = num1*num2;
           printf("Result: %f\n", result);
           break;
        case 4:
           if(num2!=0){
            result = num1/num2;
           }
           else{
            printf("The second number cannot be zero for this operation.\n");
            return 1;
           }
           printf("Result: %f\n", result);
           break;
        default:
        printf("Thank you!\n");
        break;
    }

    return 0;
}