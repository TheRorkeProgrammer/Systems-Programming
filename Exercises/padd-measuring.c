#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

// A
struct A {
  char x;
  int y;
  char z;
};

// B
struct B {
  int y;
  char x;
  char z;
};

// C
struct C {
  char a;
  char b;
  char c;
  char d;
};

// D
struct D {
  double d;
  char c;
};

// E
struct E {
  char c;
  double d;
};

int main() {
  printf("Size of struct A: %zu\n", sizeof(struct A));
  printf("Size of struct B: %zu\n", sizeof(struct B));
  printf("Size of struct C: %zu\n", sizeof(struct C));
  printf("Size of struct D: %zu\n", sizeof(struct D));
  printf("Size of struct E: %zu\n", sizeof(struct E));

  return 0;
}