#include <stdio.h>
#include <stdlib.h>

// void print_array(int *arr, int n) {
//   for (int i = 0; i < n; i++) {
//     /* code here */
//     printf("%d ", *(arr + i));
//   }
//   printf("\n");
// }

void print_array(int *arr, int n) {
  int *end = arr + n;
  while (arr < end) {
    /* code here */
    printf("%d ", *arr);
    arr++;
  }
  printf("\n");
}

int main() {
  int array[0];
  print_array(array, 10);

  return 0;
}