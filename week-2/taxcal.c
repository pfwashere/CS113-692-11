
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char salary_str[100];
    float salary , cal;

    fgets(salary_str, sizeof(salary_str), stdin);
    salary = atof(salary_str);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else if (salary <= 300000) {
        cal = salary * 0.05;
        printf("%.2f", cal);
    } else {
        cal = 15000 + (salary - 300000) * 0.10;
        printf("%.2f", cal);
    }

    return 0;
}


