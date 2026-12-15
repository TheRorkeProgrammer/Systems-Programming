#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

int main() {
  // Create and open test file
  int fd = open("/etc/hosts", O_RDONLY);
  if (fd < 0) {
    perror("open");
    return EXIT_FAILURE;
  }

  struct stat st;
  if (fstat(fd, &st) < 0) {
    perror("fstat");
    close(fd);
    return EXIT_FAILURE;
  }

  printf("Size: %lld bytes\n", (long long)st.st_size);
  printf("Inode: %llu\n", (unsigned long long)st.st_ino);
  printf("Permissions (octal): %o\n", st.st_mode & 0777);

  close(fd);
  return 0;
}