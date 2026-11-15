#include <stdio.h>

int main(){
    float length, breadth;
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);
    printf("Enter the breadth of the rectangle: ");
    scanf("%f", &breadth);
    float Area = length*breadth;
    printf("The Area of the rectangle is %f", Area);
    return 0;
}