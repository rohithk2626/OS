/* Program 4: Process synchronization using wait() */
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
        printf("Child process running\n");
    } else {
        wait(NULL);
        printf("Child completed, parent resumes\n");
    }
    return 0;
}
