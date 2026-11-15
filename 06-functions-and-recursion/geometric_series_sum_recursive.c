#include <stdio.h>
#include <math.h>

double GeoProg(int num, int power){
    if(power==0){
        return 1;
    }
    return pow(num, power)+GeoProg(num, power-1);
}

int main(){
    int num, power;

    printf("Enter the value of x: \n");
    scanf("%d", &num);

    printf("Enter the value of power you want it upto: \n");
    scanf("%d", &power);

    printf("%lf", GeoProg(num, power));

    return 0;
}