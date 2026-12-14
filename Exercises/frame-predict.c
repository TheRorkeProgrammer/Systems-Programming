#include <stdio.h>

// Inner
void inner(int n) {
  int a = n * 2;
  printf("inner: &a = %p, a = %d \n", (void *)&a, a);
}

// Outer
void outer() {
  int b = 99;
  printf("outer: &b = %p, b = %d \n", (void *)&b);
  inner(b);
}

int main() {
  outer();
  return 0;
}
