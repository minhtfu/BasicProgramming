#include <stdio.h>
int main() {
  int n;

  printf("Enter n: ");
  scanf("%d", &n);

  double sum = 1;
  for (int i = 2; i <= n; i++)
    sum += 1.0 / i;

  printf("Sum of 1 + 1/2 + 1/3 + ... + 1/%d: %lf", n, sum);
  return 0;
}
