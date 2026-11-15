#include <stdio.h>

int main(){
    int num, till;

    printf("Enter the number you want the multiplication table of: \n");
    scanf("%d", &num);

    printf("Upto which number should the mulitplication go to: \n");
    scanf("%d", &till);

    for(int i=0; i<=till; i++){
        int product = num*i;
        printf("%d X %d = %d\n", num, i, product);
    }

    return 0;
}