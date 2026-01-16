#include <stdio.h>
int main() {
  char s[100];

  printf("Enter a string: ");
  scanf(" %[^\n]", s);

  int count = 0;
  for (int i = 0; s[i]; i++)
    if (s[i] == 'a') {
      count++;
      printf("%d ", i);
    }

  printf("\nTotal number of 'a': %d\n", count);

  return 0;
}
