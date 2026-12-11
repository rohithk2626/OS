/* Program 7: Demonstration of zombie and orphan processes */
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        printf("Zombie-demo child (PID %ld) exiting\n", (long)getpid());
        return 0;
    }

    printf("Parent (PID %ld) is not calling wait yet; child may be a zombie\n",
           (long)getpid());
    sleep(5);                 /* Child has exited; parent keeps it unreaped. */
    waitpid(pid, NULL, 0);     /* Reap the zombie. */
    printf("Zombie-demo child reaped\n");

    pid = fork();
    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        sleep(2);              /* Let the parent exit first. */
        printf("Orphan child (PID %ld) now has parent PID %ld\n",
               (long)getpid(), (long)getppid());
        return 0;
    }

    printf("Parent exiting; second child will become an orphan\n");
    return 0;
}
