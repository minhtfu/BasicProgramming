#include <stdio.h>
int main() {
  int n;
  unsigned long long f = 1;

  printf("Enter n: ");
  scanf("%d", &n);

  for (int i = 2; i <= n; i++)
    f *= i;

  printf("%d! = %llu\n", n, f);
  return 0;
}
