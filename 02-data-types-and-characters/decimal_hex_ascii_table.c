#include <stdio.h>

int main(){

    printf("The table in the order of Decimal, Hexadecimal, ASCII Character: \n");

    for(int i=65; i<=90; i++){
        printf("%d, %x, %c \n", i, i, i);
    }

    return 0;
}