#include <stdio.h>

int main(){
    int checkNum;

    while(1){
        printf("Enter the the number you want to check for: \n");
        scanf("%d", &checkNum);
        
        if(checkNum%2 == 0 && checkNum%6 == 0){
            printf("%d is divisible by both 2 and 6\n", checkNum);
        }
        else if(checkNum%2 == 0 && checkNum%6 != 0){
            printf("%d is divisible by only 2, and not 6\n", checkNum);
        }
        else if(checkNum%2 != 0 && checkNum%6 == 0){
            printf("%d is divisible by only 6, and not 2\n", checkNum);
        }
        else{
            printf("%d is neither divisible by 6 nor 2\n", checkNum);
        }
    }

    return 0;
}