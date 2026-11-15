#include <stdio.h>

int SumSquares(int num){
    if(num==1){
        return 1;
    }
    return (num*num) + SumSquares(num-1);
}

int main(){
    int num;

    printf("Enter the number: \n");
    scanf("%d", &num);

    printf("%d", SumSquares(num));

    return 0;
}