#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
  char buf[64];

  write(STDOUT_FILENO, "Type something and press Enter: ", 32);

  /*Reading input, leaving 1 byte for
  manual null terminator*/
  ssize_t n = read(STDIN_FILENO, buf, sizeof(buf) - 1);
  if (n < 0) {
    perror("read");
    return EXIT_FAILURE;
  }

  buf[n] = '\0';
  printf("Read %zd bytes: %s", n, buf);

  return 0;
}