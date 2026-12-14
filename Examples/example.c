#include <stdio.h>

int add(int a, int b) {
  int sum = a + b;
  printf("Sum of %d + %d = %d", a, b, sum);
  return 0;
}

int main() {
  add(45, 23);
  return 0;
}
