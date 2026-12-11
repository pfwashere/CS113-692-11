#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() 
{
    char stamp_str[2], price_str[4];
    int stampn;
    float price;

    fgets(stamp_str, 2, stdin);
    
    fgets(price_str, 4, stdin);

    stampn = atoi(stamp_str);
    price = atof(price_str);
    int discount;
    
    if(stampn >= 9){
        int discount = 40;
        int stampn = stampn - 9;

    } else if(stampn >= 6){
        int discount = 30;
        int stampn = stampn - 6;

    } else if(stampn >= 3){
        int discount = 20;
        int stampn = stampn - 3;

    } else if(stampn == 2){
        int discount = 15;
        int stampn = stampn - 2;

    } else if(stampn == 1){
        int discount = 10;
        int stampn = stampn - 1;

    } else {
        int discount = 0;
    }

    printf("You get %d percents discount.\n",discount);

    float total = price * ((100 - discount) / 100);
    printf("Total amount due is %.2f Baht.\n",total);

    printf("And you have %d stickers left.\n",stampn);



}

