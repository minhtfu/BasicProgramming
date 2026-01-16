#include "labwork4.h"
#include <stdio.h>

int main() {
  int a, b, c, d;

  printf("Enter 4 positive integer: ");
  scanf("%d %d %d %d", &a, &b, &c, &d);

  printf("GCD of %d %d %d and %d is %d\n", a, b, c, d, gcd4(a, b, c, d));
}
