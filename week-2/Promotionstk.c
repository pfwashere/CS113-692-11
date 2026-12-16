#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() 
{
    char stamp_str[16], price_str[32];
    int stampn;
    float price;

    fgets(stamp_str, sizeof(stamp_str), stdin);
    
    fgets(price_str, sizeof(price_str), stdin);

    stampn = atoi(stamp_str);
    price = atof(price_str);
    int discount;
    
    if(stampn >= 9){
        discount = 40;
        stampn = stampn - 9;

    } else if(stampn >= 6){
        discount = 30;
        stampn = stampn - 6;

    } else if(stampn >= 3){
        discount = 20;
        stampn = stampn - 3;

    } else if(stampn == 2){
        discount = 15;
        stampn = stampn - 2;

    } else if(stampn == 1){
        discount = 10;
        stampn = stampn - 1;

    } else {
        discount = 0;
    }

    printf("You get %d percents discount.\n",discount);

    float total = price * ((100 - discount) / 100.0f);
    printf("Total amount due is %.2f Baht.\n",total);

    printf("And you have %d stickers left.\n",stampn);
}

