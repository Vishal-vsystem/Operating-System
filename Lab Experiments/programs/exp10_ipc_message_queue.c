#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <sys/wait.h>

struct message {
    long msg_type;
    char msg_text[100];
};

int main(void) {
    int msgid = msgget(IPC_PRIVATE, IPC_CREAT | 0666);
    if (msgid == -1) {
        perror("msgget failed");
        return EXIT_FAILURE;
    }

    pid_t pid = fork();
    if (pid < 0) {
        perror("fork failed");
        msgctl(msgid, IPC_RMID, NULL);
        return EXIT_FAILURE;
    } else if (pid == 0) {
        /* Producer process */
        struct message msg;
        msg.msg_type = 1;
        strcpy(msg.msg_text, "Hello, message queue from Producer!");

        if (msgsnd(msgid, &msg, sizeof(msg.msg_text), 0) == -1) {
            perror("msgsnd failed");
            return EXIT_FAILURE;
        }
        printf("Producer (PID %d): Sent message -> \"%s\"\n", (int)getpid(), msg.msg_text);
    } else {
        /* Consumer process */
        wait(NULL);
        struct message msg;
        if (msgrcv(msgid, &msg, sizeof(msg.msg_text), 1, 0) == -1) {
            perror("msgrcv failed");
            msgctl(msgid, IPC_RMID, NULL);
            return EXIT_FAILURE;
        }
        printf("Consumer (PID %d): Received     -> \"%s\"\n", (int)getpid(), msg.msg_text);

        if (msgctl(msgid, IPC_RMID, NULL) == -1) {
            perror("msgctl failed");
            return EXIT_FAILURE;
        }
        printf("Message queue (ID: %d) removed successfully.\n", msgid);
    }

    return EXIT_SUCCESS;
}
