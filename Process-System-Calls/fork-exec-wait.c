#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
  // PID
  pid_t pid = fork();

  if (pid < 0) {
    /* code here */
    perror("fork");
    return 1;
  } else if (pid == 0) {
    // Replace parent process with child process
    char *args[] = {"ls", "-l", NULL};
    execvp("ls", args);
    perror("execvp");
    exit(1);
  } else {
    // Make child process wait for child
    int status;
    waitpid(pid, &status, 0);
    printf("Parent: child exited with status %d\n", WEXITSTATUS(status));
  }
  return 0;
}