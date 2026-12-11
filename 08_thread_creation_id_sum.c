/* Program 8: Thread creation, thread ID and sum calculation */
#include <stdio.h>
#include <pthread.h>

int a = 10, b = 20;

void *sum(void *arg) {
    (void)arg;
    printf("Thread ID = %lu\n", (unsigned long)pthread_self());
    printf("Sum = %d\n", a + b);
    return NULL;
}

int main(void) {
    pthread_t thread;
    if (pthread_create(&thread, NULL, sum, NULL) != 0) {
        perror("pthread_create");
        return 1;
    }
    pthread_join(thread, NULL);
    printf("Main ends\n");
    return 0;
}
