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

void allocate_best_fit(int pid, int size) {
    int best_start = -1, best_size = MAX_MEMORY + 1;
    int i = 0;

    while (i < MAX_MEMORY) {
        if (memory[i] == -1) {
            int start = i;
            while (i < MAX_MEMORY && memory[i] == -1) i++;
            int run_len = i - start;
            if (run_len >= size && run_len < best_size) {
                best_size = run_len;
                best_start = start;
            }
        } else {
            i++;
        }
    }

    if (best_start != -1) {
        for (int k = best_start; k < best_start + size; k++) memory[k] = pid;
        printf("Best Fit: Allocated block %d - %d (size %d) to Process %d\n",
               best_start, best_start + size - 1, size, pid);
    } else {
        printf("Best Fit: Allocation failed for Process %d (size %d)\n", pid, size);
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

    allocate_best_fit(1, 200);
    allocate_best_fit(2, 300);
    allocate_best_fit(3, 150);
    deallocate_memory(1);
    display_memory();

    /* Process 4 (size 180) best fits into freed hole 0-199 (size 200) rather than 650-999 (size 350) */
    allocate_best_fit(4, 180);
    display_memory();
    return 0;
}
