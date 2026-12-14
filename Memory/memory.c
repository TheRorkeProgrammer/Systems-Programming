#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

/* int main() {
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
} */

// int main() {
//   int *arr = calloc(10, sizeof(int));
//   if (arr != NULL) {
//     printf("Memory allocated");
//   } else {
//     printf("Memory not allocated!");
//   }
//   // Always free allocated memory
//   free(arr);

//   return 0;
// }

// int main() {
//   int *arr = malloc(5 * sizeof(int));
//   int *new_arr = realloc(arr, 10 * sizeof(int));
//   if (!new_arr) {
//     printf("Memory allocation failed! \n");
//     free(arr);
//     return -1;
//   }
//   printf("Memory allocation successful! \n");
//   arr = new_arr;
//   free(new_arr);
// }

// Allocation Wrapper
void *xmalloc(size_t size) {
  // allocate memory
  void *p = malloc(size);
  // check if size is not out of memory
  if (!p && size != 0) {
    fprintf(stderr, "out of memory \n");
    exit(1);
  } else {
    fprintf(stdout, "Memory available! \n");
    fprintf(stdout, "Allocation successful! \n");
  }
  return p;
}

int main() {
  xmalloc(32);
  return 0;
}