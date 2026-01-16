#include "labwork4.h"
#include <stdio.h>
int main() {
  double x;
  int n;

  printf("Enter base x: ");
  scanf("%lf", &x);

  printf("Enter exponent n: ");
  scanf("%d", &n);

  printf("Iterative: %.4lf\n", power(x, n));
  printf("Recursive: %.4lf\n", recursive_power(x, n));

  return 0;
}
