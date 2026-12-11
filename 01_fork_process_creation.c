/* Program 1: Process creation using fork() */
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    } else if (pid == 0) {
        printf("Child process created\n");
    } else {
        printf("Parent process\n");
    }
    return 0;
}
