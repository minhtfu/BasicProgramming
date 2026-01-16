#include <stdio.h>

int main() {
  int i, n, sum_even = 0, sum_odd = 0;

  printf("Enter n: ");
  scanf("%d", &n);

  for (i = 1; i <= n; i++) {
    if (i % 2 == 0)
      sum_even += i;
    else
      sum_odd += 1;
  }

  printf("Sum of even numbers up to %d: %d\n", n, sum_even);
  printf("Sum of odd numbers up to %d: %d\n", n, sum_odd);

  return 0;
}
