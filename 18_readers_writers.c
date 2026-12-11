/* Program 18: Readers-Writers (reader-priority solution) */
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

int data = 0, readcount = 0;
sem_t mutex, wrt;

void *reader(void *arg) {
    (void)arg;
    sem_wait(&mutex);
    readcount++;
    if (readcount == 1)
        sem_wait(&wrt);
    sem_post(&mutex);

    printf("Reader reads data = %d\n", data);
    sleep(1);

    sem_wait(&mutex);
    readcount--;
    if (readcount == 0)
        sem_post(&wrt);
    sem_post(&mutex);
    return NULL;
}

void *writer(void *arg) {
    (void)arg;
    sem_wait(&wrt);
    data++;
    printf("Writer writes data = %d\n", data);
    sleep(1);
    sem_post(&wrt);
    return NULL;
}

int main(void) {
    pthread_t r1, r2, w1;
    sem_init(&mutex, 0, 1);
    sem_init(&wrt, 0, 1);

    pthread_create(&w1, NULL, writer, NULL);
    pthread_create(&r1, NULL, reader, NULL);
    pthread_create(&r2, NULL, reader, NULL);

    pthread_join(w1, NULL);
    pthread_join(r1, NULL);
    pthread_join(r2, NULL);

    sem_destroy(&mutex);
    sem_destroy(&wrt);
    return 0;
}
