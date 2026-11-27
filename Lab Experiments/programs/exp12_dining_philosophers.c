#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <time.h>

#define NUM_PHILOSOPHERS 5
#define ROUNDS 2

pthread_mutex_t chopsticks[NUM_PHILOSOPHERS];
sem_t room;

static void sleep_ms(long ms) {
    struct timespec ts = { ms / 1000, (ms % 1000) * 1000000L };
    nanosleep(&ts, NULL);
}

void *philosopher(void *arg) {
    int id = *(int *)arg;
    int left = id;
    int right = (id + 1) % NUM_PHILOSOPHERS;

    for (int r = 1; r <= ROUNDS; r++) {
        printf("Philosopher %d is thinking (round %d)...\n", id, r);
        sleep_ms(100);

        sem_wait(&room); /* Deadlock avoidance: max N-1 philosophers */
        pthread_mutex_lock(&chopsticks[left]);
        pthread_mutex_lock(&chopsticks[right]);

        printf("Philosopher %d picked up chopsticks %d & %d and is eating (round %d).\n",
               id, left, right, r);
        sleep_ms(100);

        pthread_mutex_unlock(&chopsticks[right]);
        pthread_mutex_unlock(&chopsticks[left]);
        sem_post(&room);

        printf("Philosopher %d finished eating and put down chopsticks %d & %d.\n",
               id, left, right);
    }
    return NULL;
}

int main(void) {
    pthread_t threads[NUM_PHILOSOPHERS];
    int ids[NUM_PHILOSOPHERS];

    sem_init(&room, 0, NUM_PHILOSOPHERS - 1);
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        pthread_mutex_init(&chopsticks[i], NULL);
    }

    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        ids[i] = i;
        pthread_create(&threads[i], NULL, philosopher, &ids[i]);
    }

    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        pthread_join(threads[i], NULL);
    }

    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        pthread_mutex_destroy(&chopsticks[i]);
    }
    sem_destroy(&room);
    printf("All philosophers completed dining without deadlock.\n");
    return 0;
}
