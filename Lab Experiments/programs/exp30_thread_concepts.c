#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

void *worker_thread(void *arg) {
    (void)arg;
    printf("[Worker] Inside worker thread (ID check active).\n");
    pthread_exit((void *)"Worker exited cleanly via pthread_exit()");
}

int main(void) {
    pthread_t ptid;
    void *status = NULL;

    /* (i) pthread_create */
    if (pthread_create(&ptid, NULL, worker_thread, NULL) != 0) {
        perror("pthread_create failed");
        return 1;
    }
    printf("[Main  ] Created worker thread using pthread_create().\n");

    /* (iii) pthread_equal */
    if (pthread_equal(ptid, pthread_self())) {
        printf("[Main  ] pthread_equal(): Threads are EQUAL.\n");
    } else {
        printf("[Main  ] pthread_equal(): Main thread and Worker thread are NOT equal.\n");
    }

    /* (ii) pthread_join + (iv) receiving pthread_exit value */
    if (pthread_join(ptid, &status) != 0) {
        perror("pthread_join failed");
        return 1;
    }
    printf("[Main  ] pthread_join() completed. Return message: \"%s\"\n",
           (const char *)status);

    return 0;
}
