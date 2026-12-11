/* Program 2: Process identification using getpid() and getppid() */
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    } else if (pid == 0) {
        printf("Child process ID = %ld\n", (long)getpid());
        printf("Parent process ID = %ld\n", (long)getppid());
    } else {
        wait(NULL);
        printf("Parent process ID = %ld\n", (long)getpid());
    }
    return 0;
}
