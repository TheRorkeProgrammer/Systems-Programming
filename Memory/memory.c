#include <stdio.h>
#include <stdlib.h>

int main() {
  int *p = malloc(sizeof(int));
  *p = 42;
  free(p);
  p = NULL;
  int *c = malloc(sizeof(int));
  *c = 30;
  c = NULL;
  free(c);
  if (p == NULL && c == NULL) {
    printf("Memory freed \n");
  } else {
    printf("Memory not freed! \n");
  }

  return 0;
}