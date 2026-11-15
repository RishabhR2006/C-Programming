#include <stdio.h>

int main(){
    float numArray[5];
    float max;
    int maxIndex=0;
    int count=0;

    printf("Enter any 5 numbers: \n");

    for(int i = 0; i<5; i++){
        printf("Enter number at index '%d': \n", i+1);
        scanf("%f", &numArray[i]);
    }

    max = numArray[0];

    for(int i = 1; i<5; i++){
        if(numArray[i]>max){
            max = numArray[i];
            maxIndex = i;
        }
    }

    for(int i = 0; i<5; i++){
        if(numArray[i] == max){
            count++;
        }
    }

    printf("The greatest number out of the 5 is: %f, at index %d\n\n", max, maxIndex);
    
    if(count>1){
        printf("There is more than one occurrence of the greatest number from the given values\n");
        printf("Count of occurrences: %d\n", count);
    }
    return 0;
}