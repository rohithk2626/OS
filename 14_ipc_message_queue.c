/* Program 14: IPC using System V message queues
   Run receiver and sender in separate terminals. */
#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct message {
    long type;
    char text[100];
};

int main(int argc, char *argv[]) {
    int qid = msgget((key_t)124, IPC_CREAT | 0666);
    if (qid == -1) {
        perror("msgget");
        return 1;
    }

    if (argc == 2 && strcmp(argv[1], "recv") == 0) {
        struct message msg;
        if (msgrcv(qid, &msg, sizeof(msg.text), 1, 0) == -1) {
            perror("msgrcv");
            return 1;
        }
        printf("Message received = %s\n", msg.text);
        if (msgctl(qid, IPC_RMID, NULL) == -1)
            perror("msgctl");
    } else {
        struct message msg;
        msg.type = 1;
        printf("Enter a message: ");
        if (fgets(msg.text, sizeof(msg.text), stdin) == NULL)
            return 1;
        msg.text[strcspn(msg.text, "\n")] = '\0';
        if (msgsnd(qid, &msg, strlen(msg.text) + 1, 0) == -1) {
            perror("msgsnd");
            return 1;
        }
        printf("Message sent\n");
    }
    return 0;
}
