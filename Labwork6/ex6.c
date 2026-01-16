#include <stdio.h>
void exampleFunction(int a) {
  printf("Function has been called with the parameter: %d\n", a);
}

int main() {
  void (*functionPtr)(int) = &exampleFunction;

  printf("Calling function with pointer:\n");
  (*functionPtr)(20);
  functionPtr(67);
  return 0;
}
