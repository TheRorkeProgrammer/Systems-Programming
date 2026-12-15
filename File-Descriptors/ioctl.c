#include <asm-generic/ioctls.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/ioctl.h>
#include <unistd.h>

int main() {
  struct winsize ws;

  if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &ws) < 0) {
    perror("ioctl");
    return EXIT_FAILURE;
  } else {
    printf("Terminal dimensions: %d rows x %d column\n", ws.ws_row, ws.ws_col);
  }

  return 0;
}