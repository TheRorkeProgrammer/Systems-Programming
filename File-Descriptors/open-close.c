#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
  // open()
  int fd = open("test-open.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
  if (fd < 0) {
    perror("open");
    return EXIT_FAILURE;
  } else {
    printf("Successfully opened file on FD: %d\n", fd);
  }

  // close()
  if (close(fd) < 0) {
    perror("close");
    return EXIT_FAILURE;
  } else {
    printf("Closed FD: %d\n", fd);
    return EXIT_SUCCESS;
  }

  return 0;
}