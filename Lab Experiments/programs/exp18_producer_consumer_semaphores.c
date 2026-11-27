#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <time.h>

#define BUFFER_SIZE 5
#define MAX_ITEMS   8

int buffer[BUFFER_SIZE];
int in_idx = 0, out_idx = 0;
sem_t empty_slots, full_slots, mutex_sem;

static void sleep_ms(long ms) {
    struct timespec ts = { ms / 1000, (ms % 1000) * 1000000L };
    nanosleep(&ts, NULL);
}

void *producer(void *arg) {
    (void)arg;
    for (int item = 1; item <= MAX_ITEMS; item++) {
        sem_wait(&empty_slots);
        sem_wait(&mutex_sem);

        buffer[in_idx] = item;
        printf("Producer: Produced item %d at slot %d\n", item, in_idx);
        in_idx = (in_idx + 1) % BUFFER_SIZE;

        sem_post(&mutex_sem);
        sem_post(&full_slots);
        sleep_ms(50);
    }
    return NULL;
}

void *consumer(void *arg) {
    (void)arg;
    for (int i = 1; i <= MAX_ITEMS; i++) {
        sem_wait(&full_slots);
        sem_wait(&mutex_sem);

        int item = buffer[out_idx];
        printf("Consumer: Consumed item %d from slot %d\n", item, out_idx);
        out_idx = (out_idx + 1) % BUFFER_SIZE;

        sem_post(&mutex_sem);
        sem_post(&empty_slots);
        sleep_ms(80);
    }
    return NULL;
}

int main(void) {
    pthread_t prod_t, cons_t;

    sem_init(&empty_slots, 0, BUFFER_SIZE);
    sem_init(&full_slots, 0, 0);
    sem_init(&mutex_sem, 0, 1);

    pthread_create(&prod_t, NULL, producer, NULL);
    pthread_create(&cons_t, NULL, consumer, NULL);

    pthread_join(prod_t, NULL);
    pthread_join(cons_t, NULL);

    sem_destroy(&empty_slots);
    sem_destroy(&full_slots);
    sem_destroy(&mutex_sem);

    printf("Producer-Consumer synchronization finished cleanly.\n");
    return 0;
}
