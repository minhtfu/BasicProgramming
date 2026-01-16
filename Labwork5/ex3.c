#include <stdio.h>

void printArray(int arr[], int n) {
  for (int i = 0; i < n; i++)
    printf("%d ", arr[i]);
  printf("\n");
}

// Bubble sort
void bubble(int arr[], int n) {
  for (int i = 0; i < n - 1; i++)
    for (int j = 0; j < n - i - 1; j++)
      if (arr[j] > arr[j + 1]) {
        int t = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = t;
      }
}

void insertion(int arr[], int n) {
  for (int i = 0; i < n; i++) {
    int key = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > key) {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = key;
  }
}

// Selection sort
void selection(int arr[], int n) {
  for (int i = 0; i < n - 1; i++) {
    int min = i;
    for (int j = i + 1; j < n; j++) {
      if (arr[j] < arr[min]) {
        min = j;

        int t = arr[i];
        arr[i] = arr[min];
        arr[min] = t;
      }
    }
  }
}

int main() {
  int n;

  printf("Enter the number of elements: ");
  scanf("%d", &n);

  int a[n], b[n], c[n];

  printf("Enter %d numbers: ", n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &a[i]);
    b[i] = a[i];
    c[i] = a[i];
  }

  bubble(a, n);
  printf("Bubble sort: ");
  printArray(a, n);

  insertion(b, n);
  printf("Insertion sort: ");
  printArray(b, n);

  selection(c, n);
  printf("Selection sort: ");
  printArray(c, n);

  return 0;
}
