#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char a_str[10], b_str[10], c_str[10];
    int a, b, c;
    
    fgets(a_str, sizeof(a_str), stdin);
    a = atoi(a_str);

    fgets(b_str, sizeof(b_str), stdin);
    b = atoi(b_str);

    fgets(c_str, sizeof(c_str), stdin);
    c = atoi(c_str);

    if (a + b <= c || a + c <= b || b + c <= a || a <= 0 || b <= 0 || c <= 0 ){

        printf("invalid");

    }
    else {
        if (a == b && b == c){
            printf("equilateral");

        } else if (a == b || a == c || b == c) {
            printf("isosceles");

        } else if (a != b && a != c && b != c){
            printf("scalene");
        }
    }

}




