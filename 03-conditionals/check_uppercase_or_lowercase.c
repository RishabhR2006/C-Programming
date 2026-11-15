#include <stdio.h>

int main(){
    char checkChar;

    printf("Enter the character you want to check for: \n");
    scanf(" %c", &checkChar);

    if(checkChar>=65 && checkChar<=90){
        printf("%c is an uppercase letter", checkChar);
    }
    else if(checkChar>=97 && checkChar<=122){
        printf("%c is a lowercase letter", checkChar);
    }
    else{
        printf("The character you've entered is not an alphabet");
    }

    return 0;
}