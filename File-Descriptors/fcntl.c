#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
  // 1. Get current status flags for stdin
  int flags = fcntl(STDIN_FILENO, F_GETFL);
  if (flags < 0) {
    perror("fcntl F_GETFL");
    return EXIT_FAILURE;
  }

  // 2. Add O_NONBLOCK flag
  if (fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK) < 0) {
    perror("fcntl F_SETFL");
    return EXIT_FAILURE;
  }

  // 3. Attempt a read without typing anything—returns immediately instead of
  // blocking
  char buf[16];
  ssize_t n = read(STDIN_FILENO, buf, sizeof(buf));
  if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) {
    printf("Non-blocking read returned immediately (no input waiting).\n");
  }

  // Restore original blocking flags before exit
  fcntl(STDIN_FILENO, F_SETFL, flags);
  return EXIT_SUCCESS;
}
