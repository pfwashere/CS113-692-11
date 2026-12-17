#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"


int main()
{
    double extracost = 0;
    double diameter;
    double area;
    double cost;
    double price;
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    char size = getchar();
    getchar();

    if (size == '1'){
        diameter = 10;

    } else if (size == '2'){
        diameter = 16;

    } else if (size == '3'){
        diameter = 20;
    }

    printf("Extra pepperoni? (1=yes, 0=no): ");
    char pepper = getchar();
    getchar();

    if (pepper == '1'){
        extracost = extracost + 0.5;
    } 

    printf("Extra cheese? (1=yes, 0=no): ");
    char cheese = getchar();
    getchar();

    if (cheese == '1'){
        extracost = extracost + 0.25;
    } 

    printf("Extra mushroom? (1=yes, 0=no): ");
    char mushroom = getchar();
    getchar();
    
    if (mushroom == '1'){
        extracost = extracost + 0.30;
    } 

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    area = M_PI * (pow(diameter,2)  / 4);
    cost = 5 + (2 * area) + (extracost * area);
    price = 1.5 * cost;

    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.");

}