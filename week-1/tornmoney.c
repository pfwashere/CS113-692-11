#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int b50 = amount / 50;  amount %= 50;
  int b20 = amount / 20;  amount %= 20;
  int b5  = amount / 5;   amount %= 5;
  int b1  = amount;

  printf("1: %d\n", b1);
  printf("5: %d\n", b5);
  printf("20: %d\n", b20);
  printf("50: %d\n", b50);

  return 0;
}