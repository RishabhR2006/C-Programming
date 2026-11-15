#include <stdio.h>

int main(){
    
    printf("Upper - Lower\n");
    for(int i = 0; i<=25; i++){
        printf("%c - %c\n", 'A'+i, 'a'+i);
    }
    
    return 0;
}