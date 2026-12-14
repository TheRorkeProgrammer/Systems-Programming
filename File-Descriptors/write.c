#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main() {
  // open()
  int fd = open("test-write.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
  if (fd < 0) {
    perror("open");
    return EXIT_FAILURE;
  } else {
    printf("Successfully opened file on FD: %d\n", fd);
  }

  // write()
  const char *msg = "Direct syscall write operation!\n";
  ssize_t written = write(fd, msg, strlen(msg));
  if (written < 0) {
    perror("write");
    close(fd);
    return EXIT_FAILURE;
  }

  // Write directly to standart output (FD 1)
  write(STDOUT_FILENO, "Wrote bytes to test-write.txt", 30);
  close(fd);
  return 0;
}