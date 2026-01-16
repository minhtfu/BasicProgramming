#include <stdio.h>
#include <stdlib.h>
int main() {
  int n;
  printf("Enter the number of elements: ");
  scanf("%d", &n);

  int *arr = malloc(n * sizeof(*arr));

  printf("Enter %d elements: ", n);
  for (int i = 0; i < n; i++)
    scanf("%d", arr + i);
  printf("\n");

  printf("You entered: ");
  for (int i = 0; i < n; i++)
    printf("%d ", *(arr + i));
  printf("\n");

  free(arr);
  return 0;
}
