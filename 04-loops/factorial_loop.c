#include <stdio.h>

int main(){
    int num, product=1;

    printf("Enter the number you want the factorial of: \n");
    scanf("%d", &num);

    for(int i = 1; i<=num; i++){
        product*=i;
    }

    printf("The factorial of the number %d is: %d\n", num, product);

    return 0;
}