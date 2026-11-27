#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <time.h>

sem_t mutex_sem, rw_mutex;
int shared_data = 0;
int readers_count = 0;

static void sleep_ms(long ms) {
    struct timespec ts = { ms / 1000, (ms % 1000) * 1000000L };
    nanosleep(&ts, NULL);
}

void *reader(void *arg) {
    int id = *(int *)arg;
    for (int i = 0; i < 3; i++) {
        sem_wait(&mutex_sem);
        readers_count++;
        if (readers_count == 1) {
            sem_wait(&rw_mutex);
        }
        sem_post(&mutex_sem);

        printf("Reader %d reads shared_data = %d\n", id, shared_data);
        sleep_ms(40);

        sem_wait(&mutex_sem);
        readers_count--;
        if (readers_count == 0) {
            sem_post(&rw_mutex);
        }
        sem_post(&mutex_sem);
        sleep_ms(60);
    }
    return NULL;
}

void *writer(void *arg) {
    int id = *(int *)arg;
    for (int i = 0; i < 3; i++) {
        sem_wait(&rw_mutex);
        shared_data += 10;
        printf("Writer %d writes shared_data = %d\n", id, shared_data);
        sleep_ms(50);
        sem_post(&rw_mutex);
        sleep_ms(70);
    }
    return NULL;
}

int main(void) {
    pthread_t r[3], w[2];
    int r_ids[3] = {1, 2, 3}, w_ids[2] = {1, 2};

    sem_init(&mutex_sem, 0, 1);
    sem_init(&rw_mutex, 0, 1);

    for (int i = 0; i < 2; i++) pthread_create(&w[i], NULL, writer, &w_ids[i]);
    for (int i = 0; i < 3; i++) pthread_create(&r[i], NULL, reader, &r_ids[i]);

    for (int i = 0; i < 2; i++) pthread_join(w[i], NULL);
    for (int i = 0; i < 3; i++) pthread_join(r[i], NULL);

    sem_destroy(&mutex_sem);
    sem_destroy(&rw_mutex);
    printf("Reader-Writer simulation completed.\n");
    return 0;
}
