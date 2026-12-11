/* Program 13: IPC using an unnamed pipe */
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    int fd[2];
    char message[] = "Hello Child";
    char buffer[50] = {0};

    if (pipe(fd) == -1) {
        perror("pipe");
        return 1;
    }

    pid_t pid = fork();
    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        close(fd[1]);
        read(fd[0], buffer, sizeof(buffer) - 1);
        printf("Child received: %s\n", buffer);
        close(fd[0]);
    } else {
        close(fd[0]);
        write(fd[1], message, strlen(message) + 1);
        printf("Parent sent message\n");
        close(fd[1]);
        wait(NULL);
    }
    return 0;
}
