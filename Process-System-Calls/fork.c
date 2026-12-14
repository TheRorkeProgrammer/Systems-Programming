#include <stdio.h>
#include <unistd.h>

// int main() {
//   printf("Before fork (PID %d)\n", getpid());

//   pid_t pid = fork();

//   // Check if fork is successful
//   if (pid < 0) {
//     perror("fork failed");
//     return 1;
//   } else if (pid == 0) {
//     // Child process
//     printf("Child: my PID is %d, parent is %d\n", getpid(), getppid());
//   } else {
//     printf("Parent: my PID is %d, child is %d\n", getpid(), pid);
//   }

//   printf("Both processed print this (PID %d)\n", getpid());
// }

int main() {
  int counter = 0;
  counter++;

  pid_t pid = fork();

  if (pid == 0) {
    /* code here */
    counter += 10;
    printf("Child: counter = %d\n", counter);
  } else {
    counter += 100;
    printf("Parent: counter = %d\n", counter);
  }

  return 0;
}