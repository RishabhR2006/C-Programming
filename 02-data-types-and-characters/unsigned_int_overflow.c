#include <stdio.h>
#include <limits.h>

int main(){
    unsigned int max = UINT_MAX;
    printf("The value before: %u \n", max);
    max= max+1;
    printf("The value after: %u", max);

    return 0;
}