#include <stdio.h>
int main() {
  int n, i, sum;

  printf("Enter the number of elements in the array: ");
  scanf("%d", &n);

  int a[n];
  printf("Enter %d elements: ", n);
  for (i = 0; i < n; i++) {
    scanf("%d", &a[i]);
    sum += a[i];
  }

  printf("Total sum: %d\n", sum);

  return 0;
}
