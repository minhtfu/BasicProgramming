#include <stdio.h>

int main() {
  int n, i;

  printf("Enter the number of elements: ");
  scanf("%d", &n);

  int arr[n];
  printf("Enter %d number: ", n);
  for (i = 0; i < n; i++)
    scanf("%d", &arr[i]);

  int min = arr[0], max = arr[0];

  for (i = 0; i < n; i++) {
    if (arr[i] < min)
      min = arr[i];
    if (arr[i] > max)
      max = arr[i];
  }

  printf("Minimum: %d\nMaximum: %d\n", min, max);

  return 0;
}
