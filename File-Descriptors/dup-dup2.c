#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int duplication1() {
  int fd1 = open("test-dup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
  if (fd1 < 0) {
    perror("open");
    return EXIT_FAILURE;
  }

  // Duplicating file
  int fd2 = dup(fd1);
  if (fd2 < 0) {
    perror("dup");
    close(fd1);
    return EXIT_FAILURE;
  }

  printf("fd1 = %d, fd2 = %d\n", fd1, fd2);

  write(fd1, "First part. ", 12);
  write(fd2, "Second Part.\n", 13);

  close(fd1);
  close(fd2);
  return EXIT_SUCCESS;
}

int duplication2() {
  int file_fd = open("test-dup2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
  if (file_fd < 0) {
    perror("open");
    return EXIT_FAILURE;
  }

  // close fd 1 and make fd 1 point to the same open file
  if (dup2(file_fd, STDOUT_FILENO) < 0) {
    /* code here */
    perror("dup2");
    close(file_fd);
    return EXIT_FAILURE;
  }
  close(file_fd);

  printf("This goes straight into test-dups2.txt!\n");
  return 0;
}

int main() {
  duplication1();
  duplication2();
  return 0;
}