#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } else if (pid == 0) {
        /* Child process */
        printf("Child Process:\n");
        printf("  Process ID (PID)        : %d\n", (int)getpid());
        printf("  Parent Process ID (PPID): %d\n", (int)getppid());
    } else {
        /* Parent process */
        wait(NULL);
        printf("Parent Process:\n");
        printf("  Process ID (PID)        : %d\n", (int)getpid());
        printf("  Parent Process ID (PPID): %d\n", (int)getppid());
        printf("  Created Child PID       : %d\n", (int)pid);
    }

    return 0;
}
