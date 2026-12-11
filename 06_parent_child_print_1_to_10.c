/* Program 6: Parent-child process; child prints numbers 1 to 10 */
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
        printf("Child process:\n");
        for (int i = 1; i <= 10; i++)
            printf("%d ", i);
        printf("\n");
    } else {
        wait(NULL);
        printf("Parent process terminated\n");
    }
    return 0;
}
