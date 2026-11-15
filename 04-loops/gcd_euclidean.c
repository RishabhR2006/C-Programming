#include <stdio.h>

int main(){
    int num1, num2;

    printf("Enter the first number: \n");
    scanf("%d", &num1);

    printf("Enter the second number: \n");
    scanf("%d", &num2);

    while(num2!=0){
        int temp = num2;
        num2 = num1%num2;
        num1 = temp;
    }

    printf("The GCD of the two numbers is: %d\n", num1);

    return 0;
}