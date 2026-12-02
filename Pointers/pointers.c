#include <stdio.h>

int main() {
  int x = 42;
  int *p = &x;

  printf("Value of x: %d\n", x);
  printf("Address of x: %p\n", p);
  printf("Reference value of x: %d\n", *p);

  // Changing the value at the address
  *p = 100;
  printf("Changed value of x: %d\n", x);

  return 0;
}