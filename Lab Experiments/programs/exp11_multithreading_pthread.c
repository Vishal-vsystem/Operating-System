#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <pthread.h>

void *thread_function(void *arg) {
    const char *name = (const char *)arg;
    for (int i = 1; i <= 3; i++) {
        printf("%s: Iteration %d\n", name, i);
    }
    return NULL;
}

int main(void) {
    pthread_t thread1, thread2;
    const char *msg1 = "Thread 1";
    const char *msg2 = "Thread 2";

    if (pthread_create(&thread1, NULL, thread_function, (void *)msg1) != 0) {
        perror("Failed to create thread 1");
        return 1;
    }
    if (pthread_create(&thread2, NULL, thread_function, (void *)msg2) != 0) {
        perror("Failed to create thread 2");
        return 1;
    }

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("Both threads completed execution.\n");
    return 0;
}
