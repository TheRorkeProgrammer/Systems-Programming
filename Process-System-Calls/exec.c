#include <stdio.h>
#include <unistd.h>

int main() {
  // Replace current process will become /bin/ls
  char *args[] = {"ls", "-l", "/home", NULL};
  execvp("ls", args);

  // Return if failed
  perror("execvp falied");
  return 1;
}