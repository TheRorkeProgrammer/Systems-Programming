#include <stdio.h>
#include <stdlib.h>

int main() {
  // stack variables
  int stack_var = 42;
  double stack_var_two = 45.88;
  // heap variables
  int *heap_var = malloc(sizeof(int));
  *heap_var = 42;
  double *heap_var_two = malloc(sizeof(double));
  *heap_var_two = 45.98;

  printf("stack var @ %p\n", (void *)&stack_var);
  printf("stack var two @ %p\n", (void *)&stack_var_two);

  printf("heap_var @ %p\n", (void *)heap_var_two);
  printf("heap var two @ %p\n", (void *)heap_var_two);

  free(heap_var);
  free(heap_var_two);
  return 0;
}