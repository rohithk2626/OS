/* Program 17: Dining Philosophers; asymmetric pickup prevents deadlock */
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define N 5
sem_t chopstick[N];

void *philosopher(void *arg) {
    int k = *(int *)arg;
    printf("Philosopher %d is thinking\n", k);
    sleep(1);

    /* Philosopher 4 picks up in reverse order to break circular wait. */
    if (k == N - 1) {
        sem_wait(&chopstick[0]);
        sem_wait(&chopstick[k]);
    } else {
        sem_wait(&chopstick[k]);
        sem_wait(&chopstick[(k + 1) % N]);
    }

    printf("Philosopher %d is eating\n", k);
    sleep(1);

    sem_post(&chopstick[k]);
    sem_post(&chopstick[(k + 1) % N]);
    printf("Philosopher %d finished eating\n", k);
    return NULL;
}

int main(void) {
    pthread_t threads[N];
    int id[N];

    for (int i = 0; i < N; i++)
        sem_init(&chopstick[i], 0, 1);

    for (int i = 0; i < N; i++) {
        id[i] = i;
        pthread_create(&threads[i], NULL, philosopher, &id[i]);
    }
    for (int i = 0; i < N; i++)
        pthread_join(threads[i], NULL);

    for (int i = 0; i < N; i++)
        sem_destroy(&chopstick[i]);
    return 0;
}
