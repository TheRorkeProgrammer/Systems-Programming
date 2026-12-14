#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
  int fd = open("test-seek.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
  if (fd < 0) {
    perror("open");
    return EXIT_FAILURE;
  }

  // Write message
  write(fd, "Hello World!\n", 13);

  // Moving cursor 6 bytes forward from the start
  off_t new_pos = lseek(fd, 6, SEEK_SET);
  if (new_pos < 0) {
    perror("lseek");
    close(fd);
    return EXIT_FAILURE;
  }
  off_t new_pos_two = lseek(fd, 11, SEEK_SET);

  // Overwriting "World" with "Linux"
  write(fd, "Linux", 5);
  write(fd, " My name is sindiswa", 19);

  /*Rewinding to 0 and reading back modified content*/
  lseek(fd, 0, SEEK_SET);
  char buf[130] = {0};
  read(fd, buf, sizeof(buf) - 1);
  printf("Result: %s\n", buf);

  close(fd);
  return 0;
}