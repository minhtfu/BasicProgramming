#include <stdio.h>
int main() {
  int value = 100;
  int *p1 = &value;

  printf("Pointer to int\nValue: %d, Address of p1: %p\n", *p1, (void *)p1);

  int **p2 = &p1;
  printf("Pointer to pointer to int\nValue: %d, Address of p1: %p, Address of p2: %p\n", **p2, (void *)p2, (void *)&p2);

  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int *p3arr[10];

  for (int i = 0; i < 10; i++)
    p3arr[i] = &arr[i];

  printf("Array elements: ");
  for (int i = 0; i < 10; i++)
    printf("%d ", *p3arr[i]);
  printf("\n");

  printf("Pointer array elements: ");
  for (int i = 0; i < 10; i++)
    printf("%p ", (void *)p3arr[i]);
  printf("\n");
}
