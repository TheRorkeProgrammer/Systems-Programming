#include <stdio.h>
#include <string.h>

/* void vulnerable() {
  char buffer[8];
  strcpy(buffer, "This string is way too long!");
  printf("%s\n", buffer);
}

int main() {
  vulnerable();
  return 0;
} */

void copy_name(char *input) {
  char name[16];
  strncpy(name, input, sizeof(name) - 1); // No bounds check
  printf("Hello, %s\n", name);
}

int main(int argc, char **argv) {
  if (argc < 2) {
    printf("Usage: %s <name>\n", argv[0]);
    return 1;
  }
  copy_name(argv[1]);
  return 0;
}