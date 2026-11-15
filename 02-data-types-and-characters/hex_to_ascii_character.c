#include <stdio.h>

int main(){
    int hex;

    printf("Enter the hexadecimal number you want to convert into decimal: ");
    scanf("%x", &hex);

    if(hex>=32&&hex<=126){
        printf("The ASCII value of the input is: %c", hex);
    }
    else{
        printf("Invalid ASCII");
    }

    return 0;
}