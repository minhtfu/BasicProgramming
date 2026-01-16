#include "labwork4.h"
#include <stdio.h>
int main() {
  int n;

  printf("Enter n: ");
  scanf("%d", &n);

  printf("%d! = %llu", n, factorial(n));
}
