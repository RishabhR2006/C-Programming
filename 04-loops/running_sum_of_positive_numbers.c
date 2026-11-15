#include <stdio.h>

int main(){
    int num=0;
    int sum=0;

    while(num>=0){
        printf("Enter the number: \n");
        scanf("%d", &num);

        if(num<0){
            printf("Only enter positive numbers.\n");
            break;
        }

        sum+=num;
        printf("The number is: %d\n", num);
        printf("The sum is: %d\n", sum);
    }

    return 0;
}