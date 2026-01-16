#include <stdio.h>

int main() {
  char s[100], x;
  printf("Enter a string: ");
  scanf(" %[^\n]", s);
  printf("Enter character to delete: ");
  scanf(" %c", &x);

  int j = 0;
  for (int i = 0; s[i]; i++)
    if (s[i] != x)
      s[j++] = s[i];
  s[j] = '\0';

  printf("String after deletion: %s\n", s);
  return 0;
}
