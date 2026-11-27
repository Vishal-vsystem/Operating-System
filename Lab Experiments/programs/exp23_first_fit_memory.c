#include <stdio.h>

#define MAX_MEMORY 1000

int memory[MAX_MEMORY];

void initialize_memory(void) {
    for (int i = 0; i < MAX_MEMORY; i++) memory[i] = -1;
}

void display_memory(void) {
    int free_blocks = 0;
    printf("Memory Status:\n");
    for (int i = 0; i < MAX_MEMORY; i++) {
        if (memory[i] == -1) {
            int j = i;
            while (j < MAX_MEMORY && memory[j] == -1) j++;
            printf("  Free block: %d - %d (size %d)\n", i, j - 1, j - i);
            free_blocks++;
            i = j - 1;
        }
    }
    if (free_blocks == 0) printf("  No free memory available.\n");
}

void allocate_first_fit(int pid, int size) {
    int start = -1, run_len = 0;

    for (int i = 0; i < MAX_MEMORY; i++) {
        if (memory[i] == -1) {
            if (run_len == 0) start = i;
            run_len++;
            if (run_len >= size) break;
        } else {
            run_len = 0;
        }
    }

    if (run_len >= size) {
        for (int i = start; i < start + size; i++) memory[i] = pid;
        printf("First Fit: Allocated block %d - %d (size %d) to Process %d\n",
               start, start + size - 1, size, pid);
    } else {
        printf("First Fit: Allocation failed for Process %d (size %d)\n", pid, size);
    }
}

void deallocate_memory(int pid) {
    for (int i = 0; i < MAX_MEMORY; i++) {
        if (memory[i] == pid) memory[i] = -1;
    }
    printf("Released memory held by Process %d\n", pid);
}

int main(void) {
    initialize_memory();
    display_memory();

    allocate_first_fit(1, 200);
    display_memory();

    allocate_first_fit(2, 300);
    display_memory();

    deallocate_memory(1);
    display_memory();

    allocate_first_fit(3, 400);
    display_memory();
    return 0;
}
