#include <stdio.h>

int main(){
    int int1, int2;

    printf("Enter the first integer: ");
    scanf("%d", &int1);

    printf("Enter the second integer: ");
    scanf("%d", &int2);

    int div = int1/int2;
    float floatdiv = (float)int1/int2;

    printf("The integer division of both the numbers is: %d \n", div);

    printf("The floating point division of both the numbers is: %f", floatdiv);

    return 0;
}