#include "labwork4.h"

int gcd(int a, int b) {
  return b == 0 ? a : gcd(b, a % b);
}

int gcd4(int a, int b, int c, int d) {
  int temp = gcd(a, b);
  int temp2 = gcd(c, d);

  return gcd(temp, temp2);
}

unsigned long long factorial(int n) {
  if (n == 0)
    return 1;
  return n * factorial(n - 1);
}

double power(double x, int n) {
  double result = 1;
  for (int i = 0; i < n; i++)
    result *= x;
  return result;
}

double recursive_power(double x, int n) {
  if (n == 0)
    return 1;
  return x * recursive_power(x, n - 1);
}
