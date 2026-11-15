#include <stdio.h>

float maxOfThree(float num1, float num2, float num3){
    if(num1>=num2 && num1>=num3){
        return num1;
    }
    else if(num2>=num1 && num2>=num3){
        return num2;
    }
    else{
        return num3;
    }
}

int main(){
    
    float num1, num2, num3;

    printf("Enter three numbers:\n\n");

    printf("Enter the first number:\n");
    scanf("%f", &num1);

    printf("Enter the second number:\n");
    scanf("%f", &num2);

    printf("Enter the third number:\n");
    scanf("%f", &num3);

    float max = maxOfThree(num1,num2,num3);

    printf("The maximum out of the three numbers is: %.2f", max);

    return 0;
}
    

    
