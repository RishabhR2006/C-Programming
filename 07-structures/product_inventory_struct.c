#include <stdio.h>

struct Product {
    int id;
    char name[30];
    int qty;
    float price;
};

int main(){
    struct Product p[7];
    for(int i=0;i<7;i++){
        printf("Enter ID, Name, Quantity, Price: ");
        scanf("%d %s %d %f",&p[i].id,p[i].name,&p[i].qty,&p[i].price);
    }
    printf("\nProduct Inventory:\n");
    for(int i=0;i<7;i++)
        printf("%d %s %d %.2f\n",p[i].id,p[i].name,p[i].qty,p[i].price);

    int maxIdx=0;
    for(int i=1;i<7;i++)
        if(p[i].qty>p[maxIdx].qty)
            maxIdx=i;
    printf("\nHighest quantity: %s (%d)\n",p[maxIdx].name,p[maxIdx].qty);
    return 0;
}
