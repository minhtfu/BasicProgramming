#include <stdio.h>
int main() {
  int n, a = 0, b = 1, c;

  printf("Enter n: ");
  scanf("%d", &n);

  printf("Fibonacci sequence up to %d: ", n);

  if (n >= 0)
    printf("%d ", a);
  if (n >= 1)
    printf("%d ", b);

  c = a + b;
  while (c <= n) {
    printf("%d ", c);
    a = b;
    b = c;
    c = a + b;
  }
  printf("\n");
  return 0;
}
