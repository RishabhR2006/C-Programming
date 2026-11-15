#include <stdio.h>
#include <string.h>

int main(){
    char string1[100];
    char char1;

    printf("Enter the text to be recorded as string:\n");
    scanf("%s", string1);

    printf("Enter the text to be recorded as character:\n");
    scanf(" %c", &char1);

    if(strlen(string1)==1 && string1[0]==char1){
        printf("They are equal\n");
    }
    else{
        printf("They are not equal\n");
    }

    return 0;
}