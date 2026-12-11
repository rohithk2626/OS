/* Program 3: Program execution using execl() */
#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("Before execl\n");
    fflush(stdout);

    execl("/bin/ls", "ls", (char *)NULL);

    /* This statement runs only if execl() fails. */
    perror("execl");
    return 1;
}
