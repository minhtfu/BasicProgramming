#include "labwork4.h"
#include <stdio.h>

int main() {
  int a, b;
  printf("Enter two positive integer: ");
  scanf("%d %d", &a, &b);

  printf("GCD of %d and %d is %d\n", a, b, gcd(a, b));

  return 0;
}
