#include <stdio.h>

int main(){
    float sum=0;

    for(float i=1; i<=50; i++){
        sum+=1/i;
    }

    printf("The sum of the reciprocals of the first 50 natural numbers is: \n");
    printf("%f", sum);

    return 0;
}