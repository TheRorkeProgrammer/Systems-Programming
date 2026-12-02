#include <stdio.h>
#include <stdlib.h>

int main() {
  // Variable and pointer
  int x = 10;
  int *p = &x;

  // Variable value and address
  printf("x = %d\n", x);
  printf("&x = %p\n", (void *)&x);
  printf("p = %p\n", (void *)p);
  printf("*p = %d\n", *p);

  // Variable value change
  *p = 99;
  printf("After *p == 99, x = %d\n", x);

  return 0;
}