#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
  pid_t pid = fork();

  if (pid == 0) {
    printf("Child (PID %d) exiting\n", getpid());
    exit(0);
  } else {
    printf("Parent sleeping. Child is now a zombie. \n");
    sleep(30);
  }
  return 0;
}