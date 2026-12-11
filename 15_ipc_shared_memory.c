/* Program 15: IPC using System V shared memory
   Run writer first, then reader in another terminal. */
#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/shm.h>

#define SHM_KEY 1234
#define SHM_SIZE 100

int main(int argc, char *argv[]) {
    int id = shmget((key_t)SHM_KEY, SHM_SIZE, IPC_CREAT | 0666);
    if (id == -1) {
        perror("shmget");
        return 1;
    }

    char *shared = (char *)shmat(id, NULL, 0);
    if (shared == (char *)-1) {
        perror("shmat");
        return 1;
    }

    if (argc == 2 && strcmp(argv[1], "read") == 0) {
        printf("Message received = %s\n", shared);
        shmdt(shared);
        if (shmctl(id, IPC_RMID, NULL) == -1)
            perror("shmctl");
    } else {
        printf("Enter a message: ");
        if (fgets(shared, SHM_SIZE, stdin) == NULL) {
            shmdt(shared);
            return 1;
        }
        shared[strcspn(shared, "\n")] = '\0';
        printf("Message written\n");
        shmdt(shared);
    }
    return 0;
}
