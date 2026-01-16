#include <stdio.h>
void add(int *a, int *b, int *result) {
  *result = *a + *b;
}

int main() {
  int a, b, sum;
  printf("Enter a and b: ");
  scanf("%d %d", &a, &b);

  add(&a, &b, &sum);

  printf("a + b = %d\n", sum);

  return 0;
}
