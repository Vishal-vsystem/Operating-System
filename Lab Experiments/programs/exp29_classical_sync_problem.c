#include <stdio.h>
#include <stdlib.h>

int mutex = 1;
int full = 0;
int empty = 5;
int item = 0;

void producer(void) {
    --mutex;
    ++full;
    --empty;
    item++;
    printf("Producer produces item %d (full=%d, empty=%d)\n", item, full, empty);
    ++mutex;
}

void consumer(void) {
    --mutex;
    --full;
    ++empty;
    printf("Consumer consumes item %d (full=%d, empty=%d)\n", item, full, empty);
    item--;
    ++mutex;
}

int main(void) {
    int choice;
    printf("Classical Bounded-Buffer Synchronization (Capacity = 5)\n");
    printf("1. Producer  2. Consumer  3. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                if (mutex == 1 && empty != 0) producer();
                else printf("Buffer is full!\n");
                break;
            case 2:
                if (mutex == 1 && full != 0) consumer();
                else printf("Buffer is empty!\n");
                break;
            case 3:
                printf("Exiting simulation.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
                break;
        }
    }
    return 0;
}
