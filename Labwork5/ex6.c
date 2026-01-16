#include <stdio.h>
#include <string.h>
int main() {
  char s[100];

  printf("Enter a string: ");
  scanf(" %[^\n]", s);

  int len = strlen(s);
  printf("Reversed string: ");

  for (int i = len - 1; i >= 0; i--)
    putchar(s[i]);

  printf("\n");

  return 0;
}
