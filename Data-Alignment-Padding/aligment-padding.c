#include <stddef.h>
#include <stdio.h>

struct Example {
  char a;
  int b;
  char c;
};

int main() {
  printf("sizeof = %zu\n", sizeof(struct Example));
  printf("offsetof a = %zu\n", offsetof(struct Example, a));
  printf("offsetof b = %zu\n", offsetof(struct Example, b));
  printf("offsetof c = %zu\n", offsetof(struct Example, c));
  return 0;
}