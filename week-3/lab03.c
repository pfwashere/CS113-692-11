#include <stdio.h>

int a = 100;
int add ( int a, int b)
{
    int result = a + b;
    return result;
}

void printLine(int a);


/*
5!
5 * 4!;
....4 * 3!
........3 * 2!
....................1!
*/

int factorial(int n){
    if (n <= 1){
        return 1;
    }
    return n * factorial(n-1);
}

int main()
{
    int a = 3;
    int x = add(a, 4);
    printLine(20);
    printf("a = %d, x = %d\n", a,x);
    printLine(20);
    printf("%d\n", factorial(5));

}

void printLine(int n)
{
    for (int i = 0; i < n; i++){
        printf("-");
    }
    printf("\n");
}