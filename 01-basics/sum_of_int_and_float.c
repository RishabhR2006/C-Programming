#include <stdio.h>

int main(){
    int integer;
    float decimal, sum;

    printf("Enter a integer: \n");
    scanf("%d", &integer);

    printf("Enter a floating point number: \n");
    scanf("%f", &decimal);

    sum = integer + decimal;

    printf("The integer: %d \n", integer);
    printf("The floating point number: %f \n", decimal);
    printf("The sum of the two numbers is: %f", sum);

    return 0;
}