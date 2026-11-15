#include <stdio.h>

int main(){
    char ch;
    short sh;
    int i;
    long l;
    long long ll;
    float fl;
    double doub;
    long double ld;

    printf("The size of char (in bytes) is : %zu \n",sizeof(ch) );
    printf("The size of short (in bytes) is : %zu \n",sizeof(sh) );
    printf("The size of int (in bytes) is : %zu \n",sizeof(i) );
    printf("The size of long (in bytes) is : %zu \n",sizeof(l) );
    printf("The size of long long (in bytes) is : %zu \n",sizeof(ll) );
    printf("The size of float (in bytes) is : %zu \n",sizeof(fl) );
    printf("The size of double (in bytes) is : %zu \n",sizeof(doub) );
    printf("The size of long double (in bytes) is : %zu \n",sizeof(ld) );

    return 0;
}