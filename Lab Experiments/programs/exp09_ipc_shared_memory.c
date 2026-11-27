#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <sys/wait.h>

#define SHM_SIZE 1024

int main(void) {
    int shmid = shmget(IPC_PRIVATE, SHM_SIZE, IPC_CREAT | 0666);
    if (shmid == -1) {
        perror("shmget failed");
        return EXIT_FAILURE;
    }

    pid_t pid = fork();
    if (pid < 0) {
        perror("fork failed");
        shmctl(shmid, IPC_RMID, NULL);
        return EXIT_FAILURE;
    } else if (pid == 0) {
        /* Child process writes to shared memory */
        char *shm_ptr = (char *)shmat(shmid, NULL, 0);
        if (shm_ptr == (char *)-1) {
            perror("shmat failed in child");
            return EXIT_FAILURE;
        }
        strcpy(shm_ptr, "Hello from Child Process via Shared Memory!");
        printf("Writer (Child PID %d): Written -> \"%s\"\n", (int)getpid(), shm_ptr);

        if (shmdt(shm_ptr) == -1) {
            perror("shmdt failed in child");
            return EXIT_FAILURE;
        }
    } else {
        /* Parent process waits and reads from shared memory */
        wait(NULL);
        char *shm_ptr = (char *)shmat(shmid, NULL, 0);
        if (shm_ptr == (char *)-1) {
            perror("shmat failed in parent");
            shmctl(shmid, IPC_RMID, NULL);
            return EXIT_FAILURE;
        }
        printf("Reader (Parent PID %d): Read   -> \"%s\"\n", (int)getpid(), shm_ptr);

        if (shmdt(shm_ptr) == -1) {
            perror("shmdt failed in parent");
        }
        if (shmctl(shmid, IPC_RMID, NULL) == -1) {
            perror("shmctl failed");
            return EXIT_FAILURE;
        }
        printf("Shared memory segment (ID: %d) removed successfully.\n", shmid);
    }

    return EXIT_SUCCESS;
}
